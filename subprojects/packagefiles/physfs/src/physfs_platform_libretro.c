/*
** physfs_platform_libretro.c
**
** This file is part of mkxp.
**
** Copyright (C) 2026 The mkxp-z authors
**
** mkxp is free software: you can redistribute it and/or modify
** it under the terms of the GNU General Public License as published by
** the Free Software Foundation, either version 2 of the License, or
** (at your option) any later version.
**
** mkxp is distributed in the hope that it will be useful,
** but WITHOUT ANY WARRANTY; without even the implied warranty of
** MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
** GNU General Public License for more details.
**
** You should have received a copy of the GNU General Public License
** along with mkxp.  If not, see <http://www.gnu.org/licenses/>.
*/

#define __PHYSICSFS_INTERNAL__
#include "physfs_internal.h"

#include <assert.h>
#include <string.h>

#ifdef MKXPZ_RETRO
#  include <libretro.h>
#endif /* MKXPZ_RETRO */

#ifdef MKXPZ_RETRO
extern struct retro_vfs_interface_info mkxp_vfs;
#endif /* MKXPZ_RETRO */

int __PHYSFS_libretroVfsIsActive(void) {
#ifdef MKXPZ_RETRO
    return mkxp_vfs.required_interface_version >= 3;
#else
    return 0;
#endif /* MKXPZ_RETRO */
}

void *__PHYSFS_libretroOpenRead(const char *filename) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    struct retro_vfs_file_handle *handle = mkxp_vfs.iface->open(filename, RETRO_VFS_FILE_ACCESS_READ, RETRO_VFS_FILE_ACCESS_HINT_NONE);
    if (handle == NULL) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    }
    return handle;
#else
    return NULL;
#endif /* MKXPZ_RETRO */
}

void *__PHYSFS_libretroOpenWrite(const char *filename) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    struct retro_vfs_file_handle *handle = mkxp_vfs.iface->open(filename, RETRO_VFS_FILE_ACCESS_WRITE, RETRO_VFS_FILE_ACCESS_HINT_NONE);
    if (handle == NULL) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    }
    return handle;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return NULL;
#endif /* MKXPZ_RETRO */
}

void *__PHYSFS_libretroOpenAppend(const char *filename) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    struct retro_vfs_file_handle *handle;
    if (mkxp_vfs.iface->stat(filename, NULL) & RETRO_VFS_STAT_IS_VALID) {
        handle = mkxp_vfs.iface->open(filename, RETRO_VFS_FILE_ACCESS_WRITE | RETRO_VFS_FILE_ACCESS_UPDATE_EXISTING, RETRO_VFS_FILE_ACCESS_HINT_NONE);
        if (handle == NULL) {
            PHYSFS_setErrorCode(PHYSFS_ERR_IO);
            return NULL;
        }
        if (mkxp_vfs.iface->seek(handle, 0, RETRO_VFS_SEEK_POSITION_END) == -1) {
            mkxp_vfs.iface->close(handle);
            PHYSFS_setErrorCode(PHYSFS_ERR_IO);
            return NULL;
        }
    } else {
        handle = mkxp_vfs.iface->open(filename, RETRO_VFS_FILE_ACCESS_WRITE, RETRO_VFS_FILE_ACCESS_HINT_NONE);
        if (handle == NULL) {
            PHYSFS_setErrorCode(PHYSFS_ERR_IO);
            return NULL;
        }
    }
    return handle;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return NULL;
#endif /* MKXPZ_RETRO */
}

PHYSFS_sint64 __PHYSFS_libretroRead(void *opaque, void *buf, PHYSFS_uint64 len) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    PHYSFS_sint64 result = (PHYSFS_sint64)mkxp_vfs.iface->read((struct retro_vfs_file_handle *)opaque, buf, (uint64_t)len);
    if (result == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    }
    return result;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return -1;
#endif /* MKXPZ_RETRO */
}

PHYSFS_sint64 __PHYSFS_libretroWrite(void *opaque, const void *buffer, PHYSFS_uint64 len) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    PHYSFS_sint64 result = (PHYSFS_sint64)mkxp_vfs.iface->write((struct retro_vfs_file_handle *)opaque, buffer, (uint64_t)len);
    if (result == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    }
    return result;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return -1;
#endif /* MKXPZ_RETRO */
}

int __PHYSFS_libretroSeek(void *opaque, PHYSFS_uint64 pos) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    if (mkxp_vfs.iface->seek((struct retro_vfs_file_handle *)opaque, (int64_t)pos, RETRO_VFS_SEEK_POSITION_START) == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
        return 0;
    }
    return 1;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return 0;
#endif /* MKXPZ_RETRO */
}

PHYSFS_sint64 __PHYSFS_libretroTell(void *opaque) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    PHYSFS_sint64 result = (PHYSFS_sint64)mkxp_vfs.iface->tell((struct retro_vfs_file_handle *)opaque);
    if (result == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    }
    return result;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return -1;
#endif /* MKXPZ_RETRO */
}

PHYSFS_sint64 __PHYSFS_libretroFileLength(void *handle) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    PHYSFS_sint64 result = (PHYSFS_sint64)mkxp_vfs.iface->size((struct retro_vfs_file_handle *)handle);
    if (result == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    }
    return result;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return -1;
#endif /* MKXPZ_RETRO */
}

int __PHYSFS_libretroStat(const char *fn, PHYSFS_Stat *stat, const int follow) {
    assert(__PHYSFS_libretroVfsIsActive());

#ifdef MKXPZ_RETRO
    PHYSFS_sint64 size;
    int flags;
    if (mkxp_vfs.required_interface_version >= 4) {
        int64_t raw_size;
        flags = mkxp_vfs.iface->stat_64(fn, &raw_size);
        if (!(flags & RETRO_VFS_STAT_IS_VALID)) {
            PHYSFS_setErrorCode(PHYSFS_ERR_NOT_FOUND);
            return 0;
        }
        size = (PHYSFS_sint64)raw_size;
    } else {
        int32_t raw_size;
        flags = mkxp_vfs.iface->stat(fn, &raw_size);
        if (!(flags & RETRO_VFS_STAT_IS_VALID)) {
            PHYSFS_setErrorCode(PHYSFS_ERR_NOT_FOUND);
            return 0;
        }
        size = (PHYSFS_sint64)raw_size;
    }

    if (flags & RETRO_VFS_STAT_IS_DIRECTORY) {
        stat->filetype = PHYSFS_FILETYPE_DIRECTORY;
        stat->filesize = 0;
    } else {
        stat->filetype = PHYSFS_FILETYPE_REGULAR;
        stat->filesize = size;
    }

    stat->createtime = 0;
    stat->modtime = 0;
    stat->accesstime = 0;
    stat->readonly = 0;

    return 1;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return 0;
#endif /* MKXPZ_RETRO */
}

int __PHYSFS_libretroFlush(void *opaque) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    if (mkxp_vfs.iface->flush((struct retro_vfs_file_handle *)opaque) == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
        return 0;
    }
    return 1;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return 0;
#endif /* MKXPZ_RETRO */
}

void __PHYSFS_libretroClose(void *opaque) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    mkxp_vfs.iface->close((struct retro_vfs_file_handle *)opaque);
#endif /* MKXPZ_RETRO */
}

PHYSFS_EnumerateCallbackResult __PHYSFS_libretroEnumerate(const char *dirname, PHYSFS_EnumerateCallback callback, const char *origdir, void *callbackdata) {
    assert(__PHYSFS_libretroVfsIsActive());

#ifdef MKXPZ_RETRO
    struct retro_vfs_dir_handle *handle = mkxp_vfs.iface->opendir(dirname, 1);
    if (handle == NULL) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
        return PHYSFS_ENUM_ERROR;
    }

    PHYSFS_EnumerateCallbackResult result = PHYSFS_ENUM_OK;
    while (result == PHYSFS_ENUM_OK && mkxp_vfs.iface->readdir(handle)) {
        const char *name = mkxp_vfs.iface->dirent_get_name(handle);
        if (name == NULL || !strcmp(name, "") || !strcmp(name, ".") || !strcmp(name, "..")) {
            continue;
        }
        result = callback(callbackdata, origdir, name);
    }
    if (result == PHYSFS_ENUM_ERROR) {
        PHYSFS_setErrorCode(PHYSFS_ERR_APP_CALLBACK);
    }

    mkxp_vfs.iface->closedir(handle);
    return result;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return PHYSFS_ENUM_ERROR;
#endif /* MKXPZ_RETRO */
}

int __PHYSFS_libretroMkDir(const char *path) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    if (mkxp_vfs.iface->mkdir(path) == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
        return 0;
    }
    return 1;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return 0;
#endif /* MKXPZ_RETRO */
}

int __PHYSFS_libretroDelete(const char *path) {
    assert(__PHYSFS_libretroVfsIsActive());
#ifdef MKXPZ_RETRO
    if (mkxp_vfs.iface->remove(path) == -1) {
        PHYSFS_setErrorCode(PHYSFS_ERR_IO);
        return 0;
    }
    return 1;
#else
    PHYSFS_setErrorCode(PHYSFS_ERR_IO);
    return 0;
#endif /* MKXPZ_RETRO */
}
