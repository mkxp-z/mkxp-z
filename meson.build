project('mkxp-z', 'c', 'cpp', version: '2.4.2', meson_version: '>=1.4.0')
if host_machine.system() == 'darwin'
    add_languages('objc', native: false)
    add_languages('objcpp', native: false)
endif

gplv3_features = []

host_system = host_machine.system()
host_endian = host_machine.endian()
host_cpu_family = host_machine.cpu_family()
exe_name = meson.project_name() + '.' + host_machine.cpu()

is_bsd = host_system in ['dragonfly', 'freebsd', 'netbsd', 'openbsd']
is_unix = is_bsd or host_system in ['linux']

default_system_disabled = get_option('default_system').disabled()
default_system_enabled = get_option('default_system').enabled()

null_dep = dependency('', required: false)

compilers = {'c': meson.get_compiler('c'), 'cpp': meson.get_compiler('cpp')}
is_clang = ['armclang', 'clang', 'emscripten', 'llvm'].contains(compilers['cpp'].get_id())

is_libretro = get_option('libretro')
is_emscripten = host_system == 'emscripten'
is_game_console = host_system in [
    'bare', # devkitPro uses this as the Meson system name for consoles other than Nintendo 3DS and Nintendo Switch
    'horizon', # devkitPro uses this as the Meson system name for Nintendo 3DS and Nintendo Switch
    'none',
]
is_vitasdk = is_game_console and host_cpu_family == 'arm' and compilers['c'].has_header_symbol('sys/config.h', '__vita__')
is_devkitarm = is_game_console and host_cpu_family == 'arm' and not is_vitasdk
is_devkitppc = is_game_console and host_cpu_family == 'ppc'
is_devkita64 = is_game_console and host_cpu_family == 'aarch64'
is_devkitpro = is_devkitarm or is_devkitppc or is_devkita64
is_libounce = is_devkita64 and compilers['c'].has_header_symbol('sys/config.h', '__SWITCH2__')
is_libnx = is_devkita64 and not is_libounce
is_orbisdev = is_game_console and host_cpu_family == 'x86_64'
is_psl1ght = is_game_console and host_cpu_family == 'ppc64'

if get_option('libretro_static')
    libretro_core_is_static = true
elif is_emscripten
    libretro_core_is_static = true
elif is_libounce
    libretro_core_is_static = false
else
    libretro_core_is_static = is_game_console
endif

# Position-independent code is not supported on some platforms where we need to build a static library, e.g. https://github.com/vitasdk/vita-toolchain/issues/264.
# On the other hand, devkitA64 requires position-independent code to be enabled.
# So for libretro builds, enable position-independent code for dynamic libretro cores (since position-independent code is required for shared libraries) and for devkitA64, otherwise disable it.
use_pic = is_devkita64 or not libretro_core_is_static

android_api_level = host_system == 'android' ? compilers['c'].get_define('__ANDROID_API__').to_int() : 0
android_ndk_root = host_system == 'android' ? run_command(compilers['c'], '-print-file-name=sysroot', check: true).stdout().strip() / '..' / '..' / '..' / '..' / '..'  : ''

extra_base_cflags = []
extra_base_cppflags = []

if host_cpu_family in ['x86', 'x86_64']
    # Ensure that AT&T assembly syntax is used for all source files except for source files for which we explicitly specify otherwise
    add_global_arguments(meson.get_compiler('c').first_supported_argument('-masm=att'), language: 'c')
    extra_base_cflags += meson.get_compiler('c').first_supported_argument('-masm=att')
    add_global_arguments(meson.get_compiler('cpp').first_supported_argument('-masm=att'), language: 'cpp')
    extra_base_cppflags += meson.get_compiler('cpp').first_supported_argument('-masm=att')
    if host_system == 'darwin'
        add_global_arguments(meson.get_compiler('objc').first_supported_argument('-masm=att'), language: 'objc')
        add_global_arguments(meson.get_compiler('objcpp').first_supported_argument('-masm=att'), language: 'objcpp')
    endif
endif

# A lot of toolchains cannot build a libretro core with LTO enabled without also passing `-ffat-lto-objects`,
# so enable it for all compilers when building with LTO unless building for Android, Darwin or Emscripten,
# since toolchains for those platforms are known to support LTO without `-ffat-lto-objects`
if is_libretro and get_option('b_lto') and host_machine.system() not in ['android', 'darwin', 'emscripten']
    add_global_arguments(meson.get_compiler('c').first_supported_argument('-ffat-lto-objects'), language: 'c')
    extra_base_cflags += meson.get_compiler('c').first_supported_argument('-ffat-lto-objects')
    add_global_arguments(meson.get_compiler('cpp').first_supported_argument('-ffat-lto-objects'), language: 'cpp')
    extra_base_cppflags += meson.get_compiler('cpp').first_supported_argument('-ffat-lto-objects')
endif

if is_vitasdk
    extra_args = [
        '-mfpu=neon',
        '-mword-relocations',
    ]
    foreach extra_arg : extra_args
        add_global_arguments(extra_arg, language: 'c')
        extra_base_cflags += extra_arg
        add_global_arguments(extra_arg, language: 'cpp')
        extra_base_cppflags += extra_arg
    endforeach
endif

if is_devkitarm
    extra_args = [
        '-march=armv6k',
        '-mtune=mpcore',
        '-mfloat-abi=hard',
        '-marm',
        '-mfpu=vfp',
        '-mtp=soft',
    ]
    foreach extra_arg : extra_args
        add_global_arguments(extra_arg, language: 'c')
        extra_base_cflags += extra_arg
        add_global_arguments(extra_arg, language: 'cpp')
        extra_base_cppflags += extra_arg
    endforeach
endif

if is_devkita64
    extra_args = [
        '-march=armv8-a',
        '-mtune=cortex-a57',
        '-mtp=soft',
        libretro_core_is_static ? '-ftls-model=local-exec' : '-ftls-model=initial-exec',
    ]
    foreach extra_arg : extra_args
        add_global_arguments(extra_arg, language: 'c')
        extra_base_cflags += extra_arg
        add_global_arguments(extra_arg, language: 'cpp')
        extra_base_cppflags += extra_arg
    endforeach
endif

have_any_mutex = true
have_any_thread = true

have_std_mutex = true
have_pthread_mutex = true
have_std_thread = true
have_pthread_thread = true

global_sources = []
global_dependencies = []
global_include_dirs = []
global_args = []
global_cpp_args = []
global_objc_args = ['-fobjc-arc', '-fobjc-weak']
global_objcpp_args = []
global_link_args = []
link_test_args = []
c_std = 'gnu11,c11'
cpp_std = 'gnu++14,c++14'

# The PlayStation 4 toolchain won't link most programs without either `-r` or `-Wl,--gc-sections`
if is_orbisdev
    link_test_args += '-r'
endif

if is_libretro
    # If possible, put all functions and data objects in their own sections to allow the linker to remove dead code
    if host_system not in ['windows', 'cygwin']
        add_global_arguments(meson.get_compiler('c').first_supported_argument('-ffunction-sections'), language: 'c')
        extra_base_cflags += meson.get_compiler('c').first_supported_argument('-ffunction-sections')
        add_global_arguments(meson.get_compiler('cpp').first_supported_argument('-ffunction-sections'), language: 'cpp')
        extra_base_cppflags += meson.get_compiler('cpp').first_supported_argument('-ffunction-sections')
        if host_system == 'darwin'
            add_global_arguments(meson.get_compiler('objc').first_supported_argument('-ffunction-sections'), language: 'objc')
            add_global_arguments(meson.get_compiler('objcpp').first_supported_argument('-ffunction-sections'), language: 'objcpp')
        endif
        add_global_arguments(meson.get_compiler('c').first_supported_argument('-fdata-sections'), language: 'c')
        extra_base_cflags += meson.get_compiler('c').first_supported_argument('-fdata-sections')
        add_global_arguments(meson.get_compiler('cpp').first_supported_argument('-fdata-sections'), language: 'cpp')
        extra_base_cppflags += meson.get_compiler('cpp').first_supported_argument('-fdata-sections')
        if host_system == 'darwin'
            add_global_arguments(meson.get_compiler('objc').first_supported_argument('-fdata-sections'), language: 'objc')
            add_global_arguments(meson.get_compiler('objcpp').first_supported_argument('-fdata-sections'), language: 'objcpp')
        endif
    endif
    if not libretro_core_is_static and meson.get_compiler('cpp').has_link_argument('-Wl,--gc-sections')
        global_link_args += '-Wl,--gc-sections'
    endif

    # If possible, stop the linker from reexporting the symbols from the static libraries we use (e.g. zlib)
    if not libretro_core_is_static and meson.get_compiler('cpp').has_link_argument('-Wl,--version-script,' + meson.project_source_root() / 'libretro/link.T') # Only works with GNU linker and LLVM linker
        global_link_args += '-Wl,--version-script,' + meson.project_source_root() / 'libretro/link.T'
    endif
endif

mkxp_polyfill_config = configuration_data()
mkxp_polyfill_includes = []

mkxp_polyfill_config.set('MKXPZ_RETRO', is_libretro)

if is_emscripten
    if get_option('emscripten_threaded')
        add_global_arguments(meson.get_compiler('c').first_supported_argument('-pthread'), language: 'c')
        extra_base_cflags += meson.get_compiler('c').first_supported_argument('-pthread')
        add_global_arguments(meson.get_compiler('cpp').first_supported_argument('-pthread'), language: 'cpp')
        extra_base_cppflags += meson.get_compiler('cpp').first_supported_argument('-pthread')
    else
        have_any_mutex = false
        have_any_thread = false
    endif
endif

if host_endian == 'big'
    global_args += '-DMKXPZ_BIG_ENDIAN'
endif

if is_emscripten or not compilers['cpp'].compiles('struct E {}; int main() { throw E(); }', name: 'C++ exceptions support check')
    mkxp_polyfill_config.set('MKXPZ_NO_EXCEPTIONS', true)
    global_args += '-DBOOST_NO_EXCEPTIONS'
    add_global_arguments(meson.get_compiler('cpp').first_supported_argument('-fno-exceptions'), language: 'cpp')
    extra_base_cppflags += meson.get_compiler('cpp').first_supported_argument('-fno-exceptions')
    if host_system == 'darwin'
        add_global_arguments(meson.get_compiler('objcpp').first_supported_argument('-fno-exceptions'), language: 'objcpp')
    endif
endif

mkxp_polyfill_config.set('MKXPZ_NO_SPRINTF', not compilers['cpp'].has_header_symbol('stdio.h', 'sprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_SNPRINTF', not compilers['cpp'].has_header_symbol('stdio.h', 'snprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_VSPRINTF', not compilers['cpp'].has_header_symbol('stdio.h', 'vsprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_VSNPRINTF', not compilers['cpp'].has_header_symbol('stdio.h', 'vsnprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_SPRINTF', not compilers['cpp'].has_header_symbol('cstdio', 'std::sprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_SNPRINTF', not compilers['cpp'].has_header_symbol('cstdio', 'std::snprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_VSPRINTF', not compilers['cpp'].has_header_symbol('cstdio', 'std::vsprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_VSNPRINTF', not compilers['cpp'].has_header_symbol('cstdio', 'std::vsnprintf'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_ROUND', not compilers['cpp'].has_header_symbol('cmath', 'std::round'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_LROUND', not compilers['cpp'].has_header_symbol('cmath', 'std::lround'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_COPYSIGN', not compilers['cpp'].has_header_symbol('cmath', 'std::copysign'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_CBRT', not compilers['cpp'].has_header_symbol('cmath', 'std::cbrt'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_LOG2', not compilers['cpp'].has_header_symbol('cmath', 'std::log2'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_TO_STRING', not compilers['cpp'].has_header_symbol('string', 'std::to_string'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOI', not compilers['cpp'].has_header_symbol('string', 'std::stoi'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOL', not compilers['cpp'].has_header_symbol('string', 'std::stol'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOLL', not compilers['cpp'].has_header_symbol('string', 'std::stoll'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOUL', not compilers['cpp'].has_header_symbol('string', 'std::stoul'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOULL', not compilers['cpp'].has_header_symbol('string', 'std::stoull'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOF', not compilers['cpp'].has_header_symbol('string', 'std::stof'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOD', not compilers['cpp'].has_header_symbol('string', 'std::stod'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_STOLD', not compilers['cpp'].has_header_symbol('string', 'std::stold'))

if not compilers['cpp'].has_header_symbol('mutex', 'std::mutex')
    have_std_mutex = false
    mkxp_polyfill_config.set('MKXPZ_NO_STD_MUTEX', true)
    mkxp_polyfill_config.set('MKXPZ_NO_STD_CONDITION_VARIABLE_ANY', not compilers['cpp'].has_header_symbol('condition_variable', 'std::condition_variable_any'))
endif

mkxp_polyfill_config.set('MKXPZ_NO_STD_RECURSIVE_MUTEX', not compilers['cpp'].has_header_symbol('mutex', 'std::recursive_mutex'))

mkxp_polyfill_config.set('MKXPZ_NO_STD_ATOMIC_UINT64_T', not compilers['cpp'].links('''
    #include <atomic>
    int main(void) {
        std::atomic<uint64_t> atom(1);
        atom.store(2, std::memory_order_seq_cst);
        return atom.load(std::memory_order_seq_cst) != 2 || atom.fetch_add(3, std::memory_order_seq_cst) != 2 || atom.load(std::memory_order_seq_cst) != 5;
    }
''', args: link_test_args, name: 'check for broken std::atomic<uint64_t>'))

if not compilers['cpp'].has_header_symbol('thread', 'std::thread')
    have_std_thread = false
    mkxp_polyfill_config.set('MKXPZ_NO_STD_THREAD', true)
endif

mkxp_polyfill_config.set('MKXPZ_NO_STD_THIS_THREAD_YIELD', not compilers['cpp'].has_header_symbol('thread', 'std::this_thread::yield'))
mkxp_polyfill_config.set('MKXPZ_NO_STD_THIS_THREAD_SLEEP_FOR', not compilers['cpp'].has_header_symbol('thread', 'std::this_thread::sleep_for'))
mkxp_polyfill_config.set('MKXPZ_NO_USLEEP', not compilers['cpp'].has_header_symbol('unistd.h', 'usleep'))
mkxp_polyfill_config.set('MKXPZ_NO_NANOSLEEP', not compilers['cpp'].has_header_symbol('time.h', 'nanosleep'))

if not compilers['cpp'].has_header('pthread.h') or not compilers['cpp'].links('''
    #include <pthread.h>
    int main(void) {
        pthread_mutex_t mutex;
        pthread_cond_t cond;
        pthread_mutex_init(&mutex, NULL);
        pthread_cond_init(&cond, NULL);
        pthread_cond_signal(&cond);
        pthread_mutex_lock(&mutex);
        pthread_cond_wait(&cond, &mutex);
        int result = pthread_self() != pthread_self();
        pthread_mutex_unlock(&mutex);
        pthread_cond_destroy(&cond);
        pthread_mutex_destroy(&mutex);
        return result;
    }
''', args: link_test_args, name: 'pthread.h mutex sanity check')
    if is_devkitarm
        mkxp_polyfill_config.set('MKXPZ_DEVKITARM_NO_PTHREAD_H_MUTEX', true)
    else
        have_pthread_mutex = false
        mkxp_polyfill_config.set('MKXPZ_NO_PTHREAD_H_MUTEX', true)
    endif
endif

mkxp_polyfill_config.set('MKXPZ_NO_SEMAPHORE_H', host_system == 'darwin' or not compilers['cpp'].has_header('semaphore.h') or not compilers['cpp'].links('''
    #include <semaphore.h>
    int main(void) {
        sem_t sem;
        sem_init(&sem, 0, 0);
        sem_post(&sem);
        sem_wait(&sem);
        sem_destroy(&sem);
        return 0;
    }
''', args: link_test_args, name: 'semaphore.h sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_DISPATCH_DISPATCH_H', not compilers['cpp'].has_header('dispatch/dispatch.h') or not compilers['cpp'].links('''
    #include <dispatch/dispatch.h>
    int main(void) {
        dispatch_semaphore_t sem;
        sem = dispatch_semaphore_create(0);
        dispatch_semaphore_signal(sem);
        dispatch_semaphore_wait(sem, DISPATCH_TIME_FOREVER);
        dispatch_release(sem);
        return 0;
    }
''', args: link_test_args, name: 'dispatch/dispatch.h sanity check'))

if not compilers['cpp'].has_header('pthread.h') or not compilers['cpp'].links('''
    #include <pthread.h>
    void *func(void *arg) {
        return NULL;
    }
    int main(void) {
        pthread_t thread;
        void *ret;
        pthread_create(&thread, NULL, &func, NULL);
        pthread_join(thread, &ret);
        return ret != NULL;
    }
''', args: link_test_args, name: 'pthread.h thread sanity check')
    if is_devkitarm
        mkxp_polyfill_config.set('MKXPZ_DEVKITARM_NO_PTHREAD_H_THREAD', true)
    else
        have_pthread_thread = false
        mkxp_polyfill_config.set('MKXPZ_NO_PTHREAD_H_THREAD', true)
    endif
endif

mkxp_polyfill_needs_cpp17 = false
if compilers['cpp'].has_header_symbol('stdlib.h', 'posix_memalign') and compilers['cpp'].links('''
    #include <stdlib.h>
    int main(void) {
        void *mem;
        return posix_memalign(&mem, 16, 4);
    }
''', args: link_test_args, name: 'posix_memalign sanity check')
    mkxp_polyfill_config.set('MKXPZ_HAVE_POSIX_MEMALIGN', true)
elif compilers['cpp'].has_header_symbol('malloc.h', '_aligned_malloc') and compilers['cpp'].links('''
    #include <malloc.h>
    int main(void) {
        void *mem = _aligned_malloc(4, 16);
        _aligned_free(mem);
        return mem == NULL;
    }
''', args: link_test_args, name: '_aligned_malloc sanity check')
    mkxp_polyfill_config.set('MKXPZ_HAVE_ALIGNED_MALLOC', true)
elif compilers['cpp'].has_header_symbol('stdlib.h', 'aligned_alloc') and compilers['cpp'].links('''
    #include <stdlib.h>
    int main(void) {
        return aligned_alloc(16, 4) == NULL;
    }
''', args: link_test_args, name: 'aligned_alloc sanity check')
    mkxp_polyfill_config.set('MKXPZ_HAVE_ALIGNED_ALLOC', true)
elif compilers['cpp'].has_header_symbol('cstdlib', 'std::aligned_alloc') and compilers['cpp'].links('''
    #include <cstdlib>
    int main(void) {
        return std::aligned_alloc(16, 4) == nullptr;
    }
''', args: link_test_args + ['-std=c++17'], name: 'std::aligned_alloc sanity check')
    mkxp_polyfill_needs_cpp17 = true
    mkxp_polyfill_config.set('MKXPZ_HAVE_STD_ALIGNED_ALLOC', true)
elif compilers['cpp'].links('''
    #include <new>
    int main(void) {
        return operator new[](4, std::align_val_t(16), std::nothrow_t()) == nullptr;
    }
''', args: link_test_args + ['-std=c++17'], name: 'aligned operator new sanity check')
    mkxp_polyfill_needs_cpp17 = true
    mkxp_polyfill_config.set('MKXPZ_HAVE_ALIGNED_OPERATOR_NEW', true)
else
    error('No aligned memory allocation function found.')
endif

mkxp_polyfill_config.set('MKXPZ_NO_FSYNC', not compilers['cpp'].has_header_symbol('unistd.h', 'fsync') or not compilers['cpp'].links('''
    #include <unistd.h>
    int main(void) {
        return fsync(1);
    }
''', args: link_test_args, name: 'fsync sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_ISASCII', is_orbisdev or not compilers['cpp'].links('''
    #include <ctype.h>
    #undef isascii
    int isascii(int);
    int main(void) {
        return !isascii('a');
    }
''', args: link_test_args, name: 'isascii sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_MEMCCPY', is_orbisdev or not compilers['cpp'].links('''
    #include <string.h>
    void *memccpy(void *, const void *, int, size_t);
    char buffer[4];
    int main(void) {
        return !memccpy(buffer, "abc", 'b', 4);
    }
''', args: link_test_args, name: 'memccpy sanity check'))

if host_system == 'darwin'
    if not compilers['cpp'].compiles('''
        #include <optional>
        int main(void) {
            std::optional<int> optional;
            return optional.value();
        }
    ''', args: ['-std=c++17'], name: 'check for broken std::bad_optional_access')
        mkxp_polyfill_needs_cpp17 = true
        mkxp_polyfill_config.set('MKXPZ_NO_STD_BAD_OPTIONAL_ACCESS', true)
    endif

    if not compilers['cpp'].compiles('''
        #include <variant>
        int main(void) {
            std::variant<int, float> variant(0.0f);
            return std::get<int>(variant);
        }
    ''', args: ['-std=c++17'], name: 'check for broken std::bad_variant_access')
        mkxp_polyfill_needs_cpp17 = true
        mkxp_polyfill_config.set('MKXPZ_NO_STD_BAD_VARIANT_ACCESS', true)
    endif

    if not compilers['cpp'].links('''
        #include <new>
        int main(void) {
            return operator new(4, std::align_val_t(16), std::nothrow_t()) == nullptr;
        }
    ''', args: link_test_args + ['-std=c++17'], name: 'aligned operator new sanity check')
        mkxp_polyfill_needs_cpp17 = true
        mkxp_polyfill_config.set('MKXPZ_DARWIN_NO_ALIGNED_OPERATOR_NEW', true)
        mkxp_polyfill_includes += '-faligned-allocation'
    endif
endif

mkxp_polyfill_config.set('MKXPZ_NO_CLOCK_GETTIME', is_devkitppc or not compilers['cpp'].has_header_symbol('time.h', 'clock_gettime') or not compilers['cpp'].links('''
    #include <time.h>
    int main(void) {
        struct timespec ts;
        clock_gettime(CLOCK_REALTIME, &ts);
        return ts.tv_sec == 0 && ts.tv_nsec == 0;
    }
''', args: link_test_args, name: 'clock_gettime sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_CLOCK_GETRES', is_devkitppc or not compilers['cpp'].has_header_symbol('time.h', 'clock_getres') or not compilers['cpp'].links('''
    #include <time.h>
    int main(void) {
        struct timespec ts;
        clock_getres(CLOCK_REALTIME, &ts);
        return ts.tv_sec == 0 && ts.tv_nsec == 0;
    }
''', args: link_test_args, name: 'clock_getres sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_STD_CHRONO_SYSTEM_CLOCK_NOW', not compilers['cpp'].has_header_symbol('chrono', 'std::chrono::system_clock::now') or not compilers['cpp'].links('''
    #include <chrono>
    int main(void) {
        std::chrono::time_point<std::chrono::system_clock> now(std::chrono::system_clock::now());
        return std::chrono::duration_cast<std::chrono::seconds>(now.time_since_epoch()).count() == 0 && std::chrono::duration_cast<std::chrono::nanoseconds>(now.time_since_epoch()).count() == 0;
    }
''', args: link_test_args, name: 'std::chrono::system_clock::now sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_GMTIME_R', is_orbisdev or not compilers['cpp'].has_header_symbol('time.h', 'gmtime_r') or not compilers['cpp'].links('''
    #include <time.h>
    int main(void) {
        time_t timer = 0;
        struct tm buf;
        if (gmtime_r(&timer, &buf) == nullptr) {
            return 1;
        }
        return mktime(&buf) != (time_t)-1;
    }
''', args: link_test_args, name: 'gmtime_r sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_GMTIME_S', is_orbisdev or not compilers['cpp'].has_header_symbol('time.h', 'gmtime_s') or not compilers['cpp'].links('''
    #include <time.h>
    int main(void) {
        time_t timer = 0;
        struct tm buf;
        if (gmtime_s(&timer, &buf) == nullptr) {
            return 1;
        }
        return mktime(&buf) != (time_t)-1;
    }
''', args: link_test_args, name: 'gmtime_s (standard version) sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_GMTIME_S_WOE32', is_orbisdev or not compilers['cpp'].has_header_symbol('time.h', 'gmtime_s') or not compilers['cpp'].links('''
    #include <time.h>
    int main(void) {
        time_t timer = 0;
        struct tm buf;
        errno_t result = gmtime_s(&buf, &timer);
        if (result != 0) {
            return 1;
        }
        return mktime(&buf) != (time_t)-1;
    }
''', args: link_test_args, name: 'gmtime_s (Windows version) sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_LSTAT', not compilers['cpp'].has_header_symbol('sys/stat.h', 'lstat') or not compilers['cpp'].links('''
    #include <sys/stat.h>
    int main(void) {
        struct stat st;
        return lstat("A", &st) == 0 && st.st_size > 0 ? 0 : 1;
    }
''', args: link_test_args, name: 'lstat sanity check'))

mkxp_polyfill_config.set('MKXPZ_NO_READLINK', compilers['cpp'].has_header_symbol('unistd.h', 'readlink') and not compilers['cpp'].links('''
    #include <unistd.h>
    int main(void) {
        char buffer[256];
        return readlink("A", buffer, sizeof buffer) > 0 ? 0 : 1;
    }
''', args: link_test_args, name: 'readlink sanity check'))

if compilers['cpp'].compiles('''
    namespace std {
        template <class CharT, class Traits, class Allocator> class basic_string;
    }
    #include <string>
''', args: ['-std=c++11'], name: 'check if C++11 basic_string is declared in the std namespace')
    mkxp_polyfill_config.set('MKXPZ_BEGIN_CXX11_STD_BASIC_STRING_FORWARD_DECLARATION_NAMESPACE', '')
    mkxp_polyfill_config.set('MKXPZ_END_CXX11_STD_BASIC_STRING_FORWARD_DECLARATION_NAMESPACE', '')
elif compilers['cpp'].compiles('''
    namespace std {
        inline namespace __cxx11 {
            template <class CharT, class Traits, class Allocator> class basic_string;
        }
    }
    #include <string>
''', args: ['-std=c++11'], name: 'check if C++11 basic_string is declared in the std::__cxx11 namespace')
    mkxp_polyfill_config.set('MKXPZ_BEGIN_CXX11_STD_BASIC_STRING_FORWARD_DECLARATION_NAMESPACE', 'inline namespace __cxx11 {')
    mkxp_polyfill_config.set('MKXPZ_END_CXX11_STD_BASIC_STRING_FORWARD_DECLARATION_NAMESPACE', '}')
else
    error('Failed to detect C++11 basic_string forward declaration style')
endif

if compilers['cpp'].compiles('''
    extern "C" [[noreturn]] void abort(void) noexcept(false);
    #include <cstdlib>
''', args: ['-std=c++11'], name: 'check if C++11 abort is declared as noexcept(false)')
    mkxp_polyfill_config.set10('MKXPZ_ABORT_IS_NOEXCEPT', false)
elif compilers['cpp'].compiles('''
    extern "C" [[noreturn]] void abort(void) noexcept(true);
    #include <cstdlib>
''', args: ['-std=c++11'], name: 'check if C++11 abort is declared as noexcept(true)')
    mkxp_polyfill_config.set10('MKXPZ_ABORT_IS_NOEXCEPT', true)
else
    error('Failed to detect C++11 abort forward declaration style')
endif

if is_devkitarm
    add_global_arguments('-D__DEVKITPRO__', language: 'c')
    extra_base_cflags += '-D__DEVKITPRO__'
    add_global_arguments('-D__DEVKITPRO__', language: 'cpp')
    extra_base_cppflags += '-D__DEVKITPRO__'
    add_global_arguments('-D__DEVKITARM__', language: 'c')
    extra_base_cflags += '-D__DEVKITARM__'
    add_global_arguments('-D__DEVKITARM__', language: 'cpp')
    extra_base_cppflags += '-D__DEVKITARM__'
endif

if is_devkitppc
    add_global_arguments('-D__DEVKITPRO__', language: 'c')
    extra_base_cflags += '-D__DEVKITPRO__'
    add_global_arguments('-D__DEVKITPRO__', language: 'cpp')
    extra_base_cppflags += '-D__DEVKITPRO__'
    add_global_arguments('-D__DEVKITPPC__', language: 'c')
    extra_base_cflags += '-D__DEVKITPPC__'
    add_global_arguments('-D__DEVKITPPC__', language: 'cpp')
    extra_base_cppflags += '-D__DEVKITPPC__'
endif

if not have_std_mutex and not have_pthread_mutex
    have_any_mutex = false
endif

if not have_any_mutex or not have_std_thread and not have_pthread_thread
    have_any_thread = false
endif

mkxp_polyfill_h = configure_file(
    input: 'src/mkxp-polyfill.h.in',
    output: 'mkxp-polyfill.h',
    configuration: mkxp_polyfill_config,
)
mkxp_polyfill_includes += ['-include', mkxp_polyfill_h.full_path()]
mkxp_polyfill = declare_dependency(compile_args: mkxp_polyfill_includes)
meson.override_dependency('mkxp-polyfill', mkxp_polyfill, static: true)
global_dependencies += mkxp_polyfill

common = subproject('common', default_options: {'c_std': c_std, 'cpp_std': cpp_std, 'extra_base_cflags': extra_base_cflags, 'extra_base_cppflags': extra_base_cppflags, 'extra_c_linker_flags': link_test_args, 'wasi_target': get_option('wasi_target')})
cmake = import('cmake')
python = common.get_variable('python')
embedtool = common.get_variable('embedtool')
quotetool = common.get_variable('quotetool')
sonametool = common.get_variable('sonametool')

sizeof = {'void*': compilers['cpp'].sizeof('void*'),
          'long': compilers['cpp'].sizeof('long')
         }
if sizeof['void*'] <= 0
    error('Failed to detect size of void*')
endif
if sizeof['long'] <= 0
    error('Failed to detect size of long')
endif
win64 = (sizeof['void*'] != sizeof['long'])

global_args += '-DHAVE_NANOSLEEP'

if is_libretro and not get_option('libretro_save_states')
    global_args += '-DMKXPZ_RETRO_NO_SAVE_STATES'
endif

if sizeof['void*'] <= 4
    global_args += '-DMKXPZ_32_BIT_POINTER'
endif

global_args += '-DMKXPZ_VERSION="@0@"'.format(meson.project_version())

global_args += '-DHAVE_NANOSLEEP'

if get_option('gfx_backend') == 'gl'
    use_gles_by_default = false
elif get_option('gfx_backend') == 'gles'
    use_gles_by_default = true
elif host_system == 'android'
    use_gles_by_default = true
elif host_system == 'darwin'
    # If the host machine is macOS (as opposed to iOS, tvOS, etc.), use OpenGL by default, otherwise use OpenGL ES by default
    use_gles_by_default = meson.get_compiler('cpp').compute_int('!!TARGET_OS_OSX', prefix: '#include <TargetConditionals.h>', low: 0, high: 1) == 0
elif is_unix
    use_gles_by_default = host_machine.cpu_family() in ['arm', 'aarch64']
else
    use_gles_by_default = false
endif
if use_gles_by_default
    global_args += '-DMKXPZ_USE_GLES_BY_DEFAULT'
endif

if not is_libretro and host_system in ['windows', 'cygwin'] and host_machine.cpu_family() == 'x86'
    global_args += '-masm=intel'
endif

# ====================
# Main source
# ====================

# Suppress warnings
global_cpp_args += ['-Wno-non-virtual-dtor', '-Wno-reorder']
global_args += ['-Wno-uninitialized', '-Wno-unknown-pragmas']
if is_clang
    global_args += ['-Wno-undefined-var-template', '-Wno-delete-non-abstract-non-virtual-dtor']
else
    global_args += ['-Wno-stringop-truncation']
endif

if not is_libretro
    # Decide whether or not to use MiniFFI
    miniffi = get_option('use_miniffi')
    if miniffi == true
        miniffi = true
        global_args += '-DMKXPZ_MINIFFI'
    endif

    # Defines
    if get_option('workdir_current')
        global_args += '-DWORKDIR_CURRENT'
    endif

    if get_option('cxx11_experimental') == true
        global_args += '-DMKXPZ_EXP_FS'
    endif

    if get_option('force32') == true
        global_args += '-m32'
    endif

    global_args += '-DMKXPZ_INIT_GL_LATER'
endif

# Defines
if get_option('workdir_current')
    global_args += '-DWORKDIR_CURRENT'
endif

if get_option('cxx11_experimental') == true
    global_args += '-DMKXPZ_EXP_FS'
endif

if get_option('force32') == true
    global_args += '-m32'
endif

global_args += '-DMKXPZ_INIT_GL_LATER'

cmake_base_options = {
    'CMAKE_POLICY_VERSION_MINIMUM': '3.10',
    'CMAKE_ANDROID_API': android_api_level,
    'CMAKE_ANDROID_NDK': android_ndk_root,
    'CMAKE_OSX_SYSROOT': '/nonexistent',
    'CMAKE_C_STANDARD': common.get_variable('c_std').replace('-std=c', '').replace('-std=gnu', ''),
    'CMAKE_CXX_STANDARD': common.get_variable('cpp_std').replace('-std=c++', '').replace('-std=gnu++', ''),
    'CMAKE_C_BYTE_ORDER': host_endian == 'big' ? 'BIG_ENDIAN' : 'LITTLE_ENDIAN',
    'CMAKE_CXX_BYTE_ORDER': host_endian == 'big' ? 'BIG_ENDIAN' : 'LITTLE_ENDIAN',
    'CMAKE_OBJC_BYTE_ORDER': host_endian == 'big' ? 'BIG_ENDIAN' : 'LITTLE_ENDIAN',
    'CMAKE_OBJCXX_BYTE_ORDER': host_endian == 'big' ? 'BIG_ENDIAN' : 'LITTLE_ENDIAN',
    'CMAKE_BUILD_TYPE': 'Custom',
    'CMAKE_EXE_LINKER_FLAGS': run_command(quotetool, common.get_variable('c_linker_flags'), check: true).stdout().strip(),
    'CMAKE_POSITION_INDEPENDENT_CODE': use_pic,
}

cmake_override_options = {
    'b_coverage': 'false',
    'b_staticpic': use_pic ? 'true' : 'false',
}

meson_base_options = cmake_override_options + {
    'default_library': 'static',
    'c_std': c_std,
    'cpp_std': cpp_std,
}

if is_libretro
    if get_option('sandbox_path') == ''
        subdir('libretro')
    else
        sandbox_includes = include_directories(get_option('sandbox_path'))
        sandbox = files(get_option('sandbox_path') / 'sandbox.wasm')
        sandbox_dist_zip = files(get_option('sandbox_path') / 'sandbox-dist.zip')
        sandbox_hash = files(get_option('sandbox_path') / 'sandbox-hash')
        sandbox_tags = files(get_option('sandbox_path') / 'sandbox-tags')
    endif
endif

if not get_option('sandbox_only')

if is_libretro
    wabt = subproject('wabt').get_variable('wabt')
    wasm2c = subproject('wabt').get_variable('wasm2c')

    num_outputs = 64
    outputs = [
        'mkxp-sandbox.h',
        'mkxp-sandbox-impl.h',
        'mkxp-sandbox-func-types.h',
    ]
    if num_outputs == 1
        outputs += 'mkxp-sandbox.c'
    else
        foreach i : range(num_outputs)
            outputs += 'mkxp-sandbox_' + i.to_string() + '.c'
        endforeach
    endif
    sandbox_module_name = 'mkxp_sandbox'
    sandbox_sources = custom_target(
        'mkxp-sandbox.c',
        output: outputs,
        command: [
            python,
            files('libretro/wasm2c-wrapper.py'),
            '@PRIVATE_DIR@',
            '@OUTDIR@' / 'mkxp-sandbox',
            wasm2c,
            sandbox,
            '-n', sandbox_module_name,
            '--num-outputs=' + num_outputs.to_string(),
            '-o', '@OUTDIR@' / 'mkxp-sandbox.c',
        ],
    )
    sandbox_header = sandbox_sources[0]

    sandbox_dist_zip_embedded = custom_target(
        'sandbox-dist.zip.cpp',
        output: 'sandbox-dist.zip.cpp',
        command: [
            embedtool,
            sandbox_dist_zip,
            '@OUTPUT@',
            'mkxp_sandbox_dist_zip',
        ],
    )

    sandbox_indices = custom_target(
        'mkxp-sandbox-indices.h',
        output: 'mkxp-sandbox-indices.h',
        capture: true,
        command: [
            executable(
                'indexer',
                native: true,
                override_options: {'cpp_std': 'c++17'}, # WABT's header files require C++17 or later
                dependencies: [
                    wabt,
                ],
                sources: [
                    'libretro/indexer.cpp',
                ],
            ),
            sandbox,
        ],
    )

    sandbox_instantiate_args = custom_target(
        'mkxp-sandbox-instantiate-args.h',
        output: 'mkxp-sandbox-instantiate-args.h',
        command: [
            python,
            files('libretro/generate-instantiate-args.py'),
            sandbox_module_name,
            sandbox_header,
            '@OUTPUT@',
        ],
    )

    global_dependencies += declare_dependency(
        link_with: static_library(
            meson.project_name() + '-sandbox',
            c_args: global_args + [
                '-frounding-math',
                '-Wno-unused-function',
                '-Wno-unused-value',
                '-Wno-unused-variable',
                '-Wno-unused-but-set-variable',
            ] + (is_clang ? [] : ['-fsignaling-nans']),
            include_directories: [
                sandbox_includes,
                'binding-sandbox',
            ],
            dependencies: declare_dependency(sources: sandbox_sources),
            gnu_symbol_visibility: 'hidden',
            install: false,
            pic: use_pic,
        ),
        include_directories: [
            sandbox_includes,
            'binding-sandbox',
        ],
    )

    sandbox_bindgen = custom_target(
        'mkxp-sandbox-bindgen.cpp',
        output: [
            'mkxp-sandbox-bindgen.cpp',
            'mkxp-sandbox-bindgen.h',
        ],
        command: [
            python,
            files('libretro/sandbox-bindgen.py'),
            sandbox_module_name,
            sandbox_tags,
            '@OUTPUT0@',
            '@OUTPUT1@',
        ],
        build_by_default: true,
        install: true,
        install_dir: '.',
        install_tag: meson.project_name() + '-sandbox',
    )
    sandbox_bindgen_source = sandbox_bindgen[0]

    global_dependencies += declare_dependency(
        sources: [
            sandbox_bindgen,
            sandbox_dist_zip_embedded,
            sandbox_header,
            sandbox_indices,
            sandbox_instantiate_args,
        ]
    )
endif

subdir('src')
subdir(is_libretro ? 'binding-sandbox' : 'binding')
subdir('shader')
subdir('assets')
subdir('scripts')

global_include_dirs += include_directories('src')
if is_libretro
    global_include_dirs += include_directories('binding-sandbox')
endif
global_include_dirs += include_directories('binding')

global_dependencies += declare_dependency(
    link_with: static_library(
        'mkxp-polyfill',
        dependencies: global_dependencies,
        c_args: global_args,
        cpp_args: global_args + global_cpp_args + (mkxp_polyfill_needs_cpp17 ? ['-std=c++17'] : []),
        override_options: {'c_std': c_std, 'cpp_std': cpp_std},
        include_directories: global_include_dirs,
        sources: [
            'src/mkxp-polyfill.cpp',
        ],
        gnu_symbol_visibility: 'hidden',
        install: false,
        pic: use_pic,
    ),
)

if is_libretro
    if libretro_core_is_static
        # We need to do this to force Meson to actually put all of our dependencies' object files into the static libretro core
        global_dependencies_processed = []
        foreach dep : global_dependencies
            global_dependencies_processed += dep.type_name() == 'internal' ? dep.as_link_whole() : dep
        endforeach
    else
        global_dependencies_processed = global_dependencies
    endif

    if false
    elif host_system == 'android'
        suffix = 'android'
    elif is_devkitarm
        suffix = 'ctr'
    elif is_emscripten
        suffix = 'emscripten'
    elif host_system == 'darwin' and meson.get_compiler('cpp').compute_int('!!TARGET_OS_IOS', prefix: '#include <TargetConditionals.h>', low: 0, high: 1) == 1
        suffix = 'ios'
    elif is_libnx
        suffix = 'libnx'
    elif is_libounce
        suffix = 'libounce'
    elif is_orbisdev
        suffix = 'orbis'
    elif is_psl1ght
        suffix = 'psl1ght'
    elif host_system == 'darwin' and meson.get_compiler('cpp').compute_int('!!TARGET_OS_TV', prefix: '#include <TargetConditionals.h>', low: 0, high: 1) == 1
        suffix = 'tvos'
    elif is_vitasdk
        suffix = 'vita'
    elif is_devkitppc
        suffix = 'wiiu'
    else
        suffix = ''
    endif
    libretro_name = meson.project_name() + '_libretro' + (suffix == '' ? '' : '_' + suffix)
    need_elf2nro = is_devkita64 and not libretro_core_is_static
    libretro = build_target(
        libretro_name,
        name_prefix: '',
        sources: global_sources,
        dependencies: global_dependencies_processed,
        include_directories: global_include_dirs,
        c_args: global_args,
        cpp_args: global_args + global_cpp_args,
        objc_args: global_args + global_objc_args,
        objcpp_args: global_args + global_objc_args + global_cpp_args + global_objcpp_args,
        override_options: {'c_std': c_std, 'cpp_std': cpp_std},
        pic: use_pic,
        target_type: libretro_core_is_static ? 'static_library' : 'shared_library',
        link_args: global_link_args,
        gnu_symbol_visibility: 'hidden',
        install: not need_elf2nro,
        install_dir: '.',
        install_tag: meson.project_name(),
    )
    if need_elf2nro
        libretro = custom_target(
            libretro_name + '.nro',
            output: libretro_name + '.nro',
            command: [
                meson.version().version_compare('>=1.10.0') ? find_program('elf2nro').cmd_array() : find_program('elf2nro'),
                libretro,
                '@OUTPUT@',
            ],
            install: true,
            install_dir: '.',
            install_tag: meson.project_name(),
        )
    endif
else
    rpath = meson.get_compiler('cpp').get_linker_id().split('.')[0] == 'ld64' ? '@loader_path' : '$ORIGIN'

    if host_system in ['windows', 'cygwin']
        windows_resource_directory = '../' + get_option('windows_resource_directory')
        subdir('windows')
        global_include_dirs += include_directories('windows')
    else
        windows_resources = []
    endif

    if host_system == 'darwin'
        global_dependencies += dependency(
            'appleframeworks',
            modules: [
                'AppKit',
                'Foundation',
                'GameController',
                'Metal',
            ],
            required: true,
        )
        subdir('macos/views')
    endif

    if get_option('steamworks_path') != ''
        global_args += '-DMKXPZ_STEAM'

        steamshim = subproject(
            'steamshim',
            default_options: meson_base_options + {
                'steamworks_path': get_option('steamworks_path'),
            },
        )

        executable(
            'steam_' + exe_name,
            dependencies: [
                steamshim.get_variable('steamshim_parent'),
            ],
            cpp_args: [
                '-DGAME_LAUNCH_NAME="' + exe_name + '"',
                '-DDEBUGPIPE=' + (get_option('steamshim_debug') ? '1' : '0'),
            ],
            objcpp_args: [
                '-fobjc-arc',
                '-fobjc-weak',
            ],
            link_args: global_link_args,
            override_options: {'c_std': c_std, 'cpp_std': cpp_std},
            win_subsystem: get_option('steamshim_debug') ? 'console' : 'windows',
            build_rpath: rpath,
            install_rpath: rpath,
            install: true,
            install_dir: '.',
            install_tag: meson.project_name(),
        )

        global_dependencies += steamshim.get_variable('steamshim_child')
    endif

    libmkxp = static_library(
        meson.project_name(),
        sources: global_sources,
        dependencies: global_dependencies,
        include_directories: global_include_dirs,
        c_args: global_args,
        cpp_args: global_args + global_cpp_args,
        objc_args: global_args + global_objc_args,
        objcpp_args: global_args + global_objc_args + global_cpp_args + global_objcpp_args,
        override_options: {'c_std': c_std, 'cpp_std': cpp_std},
        pic: use_pic,
    )

    executable(
        exe_name,
        sources: [
            git_hash_file, # Dummy source file just so that Meson doesn't complain about the executable not having any sources
            windows_resources,
        ],
        link_with: libmkxp,
        include_directories: global_include_dirs,
        link_args: global_link_args,
        win_subsystem: 'windows',
        build_rpath: rpath,
        install_rpath: rpath,
        install: true,
        install_dir: '.',
        install_tag: meson.project_name(),
    )

    if host_system == 'darwin'
        if get_option('steamworks_path') != ''
            executable(
                'steam_bundle_' + meson.project_name(),
                dependencies: [
                    steamshim.get_variable('steamshim_parent'),
                ],
                cpp_args: [
                    '-DGAME_LAUNCH_NAME="' + meson.project_name() + '"',
                    '-DDEBUGPIPE=' + (get_option('steamshim_debug') ? '1' : '0'),
                ],
                objcpp_args: [
                    '-fobjc-arc',
                    '-fobjc-weak',
                ],
                link_args: global_link_args,
                override_options: {'c_std': c_std, 'cpp_std': cpp_std},
                win_subsystem: get_option('steamshim_debug') ? 'console' : 'windows',
                build_rpath: rpath,
                install_rpath: rpath,
                install: true,
                install_dir: (exe_name + '.app') / 'Contents' / 'MacOS',
                install_tag: meson.project_name() + '-bundle',
            )
        endif

        executable(
            'bundle_' + meson.project_name(),
            sources: [
                git_hash_file, # Dummy source file just so that Meson doesn't complain about the executable not having any sources
                windows_resources,
            ],
            link_with: libmkxp,
            include_directories: global_include_dirs,
            link_args: global_link_args,
            win_subsystem: 'windows',
            build_rpath: rpath,
            install_rpath: rpath,
            install: true,
            install_dir: (exe_name + '.app') / 'Contents' / 'MacOS',
            install_tag: meson.project_name() + '-bundle',
        )

        configure_file(
            input: 'macos/Info.plist.in',
            output: 'Info.plist',
            configuration: {
                'CFBundleExecutable': get_option('steamworks_path') != '' ? 'steam_bundle_' + meson.project_name() : 'bundle_' + meson.project_name(),
                'CFBundleGetInfoString': meson.project_name(),
                'CFBundleIdentifier': meson.project_name(),
                'CFBundleName': meson.project_name(),
                'CFBundleShortVersionString': meson.project_version(),
            },
            install: true,
            install_dir: (exe_name + '.app') / 'Contents',
            install_tag: meson.project_name() + '-bundle',
        )

        install_data(
            'macos/icon.icns',
            install_dir: (exe_name + '.app') / 'Contents' / 'Resources',
            install_tag: meson.project_name() + '-bundle',
        )
    endif
endif

global_install_tags = [meson.project_name()]
if not is_libretro and host_system == 'darwin'
    global_install_tags += meson.project_name() + '-bundle'
endif

foreach install_tag : global_install_tags
    install_data(
        gplv3_features.length() != 0 ? 'assets/LICENSE.mkxp-z-with-https.txt' : 'COPYING',
        rename: 'LICENSE.txt',
        install_dir: '.',
        install_tag: install_tag,
    )

    install_data(
        'mkxp.json',
        install_dir: '.',
        install_tag: install_tag,
    )

    install_subdir(
        'scripts',
        install_dir: '.',
        install_tag: install_tag,
    )

    if not is_libretro and ruby.type_name() == 'internal'
        meson.add_install_script(
            common.get_variable('install_directory'),
            ruby_build_dir / 'dist' / 'lib' / 'ruby' / (get_option('mri_version') + '.0'),
            'stdlib',
            install_tag: install_tag,
        )
    endif
endforeach

if using_vendored_openal
    summary('ALSA', have_alsa, bool_yn: true)
endif
summary('ANGLE', have_angle, bool_yn: true)
if have_angle
    summary('ANGLE Direct3D 11 backend', have_angle_direct3d11, bool_yn: true)
    summary('ANGLE Metal backend', have_angle_metal, bool_yn: true)
    summary('ANGLE null backend', have_angle_null, bool_yn: true)
    summary('ANGLE Vulkan backend', have_angle_vulkan, bool_yn: true)
endif
summary('Extra shaders', have_extra_shaders, bool_yn: true)
if using_vendored_openal
    summary('JACK Audio Connection Kit', have_jack, bool_yn: true)
endif
summary('OpenSSL', have_openssl, bool_yn: true)
if using_vendored_openal
    summary('OSS', have_oss, bool_yn: true)
endif
if using_vendored_openal
    summary('PipeWire', have_pipewire, bool_yn: true)
endif
if using_vendored_openal
    summary('PulseAudio', have_pulseaudio, bool_yn: true)
endif
summary('License', gplv3_features.length() != 0 ? 'GPL-3.0-or-later' : 'GPL-2.0-or-later')
if gplv3_features.length() != 0
    summary('Enabled features requiring GPLv3', gplv3_features)
endif

endif # not get_option('sandbox_only')
