/*
 ** input-retro.cpp
 **
 ** This file is part of mkxp.
 **
 ** Copyright (C) 2025 - 2026 The mkxp-z authors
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

#include <cstring>
#include "input.h"
#include "core.h"
#include "sharedstate.h"
#include "graphics.h"

#define JOYPAD_BUTTON_MAX 16
#define REPEAT_START (rgssVer >= 2 ? 0.375 : 0.400)
#define REPEAT_DELAY 0.1
#define JAXIS_THRESHOLD 0x4000

#define DIRINDEX_TO_BUTTONCODE(dir) (((dir) + 1) * 2)
#define BUTTONCODE_TO_DIRINDEX(button) ((button) / 2 - 1)

const struct mkxp_input_retro_binding mkxpDefaultButtonMapping[NUM_BUTTONCODES][NUM_BINDINGS_PER_INPUT] = {
    {},
    {},
    /* Input::Down */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_DOWN}, {ANALOG, 4}, {NONE}, {NONE}},
    {},
    /* Input::Left */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_LEFT}, {ANALOG, 0}, {NONE}, {NONE}},
    {},
    /* Input::Right */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_RIGHT}, {ANALOG, 1}, {NONE}, {NONE}},
    {},
    /* Input::Up */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_UP}, {ANALOG, 2}, {NONE}, {NONE}},
    {},
    {},
    /* Input::A */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_X}, {NONE}, {NONE}, {NONE}},
    /* Input::B */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_B}, {NONE}, {NONE}, {NONE}},
    /* Input::C */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_A}, {NONE}, {NONE}, {NONE}},
    /* Input::X */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_Y}, {NONE}, {NONE}, {NONE}},
    /* Input::Y */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_L3}, {NONE}, {NONE}, {NONE}},
    /* Input::Z */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_R3}, {NONE}, {NONE}, {NONE}},
    /* Input::L */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_L}, {NONE}, {NONE}, {NONE}},
    /* Input::R */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_R}, {NONE}, {NONE}, {NONE}},
    {},
    {},
    /* Input::Shift */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_R2}, {NONE}, {NONE}, {NONE}},
    /* Input::Ctrl */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_L2}, {NONE}, {NONE}, {NONE}},
    /* Input::Alt */ {{JOYPAD, RETRO_DEVICE_ID_JOYPAD_START}, {NONE}, {NONE}, {NONE}},
    {},
    /* Input::F5 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* Input::F6 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* Input::F7 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* Input::F8 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* Input::F9 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    {},
    {},
    {},
    {},
    {},
    {},
    {},
    {},
    /* Input::MouseLeft */ {{MOUSE, RETRO_DEVICE_ID_MOUSE_LEFT}, {NONE}, {NONE}, {NONE}},
    /* Input::MouseMiddle */ {{MOUSE, RETRO_DEVICE_ID_MOUSE_MIDDLE}, {NONE}, {NONE}, {NONE}},
    /* Input::MouseRight */ {{MOUSE, RETRO_DEVICE_ID_MOUSE_RIGHT}, {NONE}, {NONE}, {NONE}},
    /* Input::MouseX1 */ {{MOUSE, RETRO_DEVICE_ID_MOUSE_BUTTON_4}, {NONE}, {NONE}, {NONE}},
    /* Input::MouseX2 */ {{MOUSE, RETRO_DEVICE_ID_MOUSE_BUTTON_5}, {NONE}, {NONE}, {NONE}},
};

struct mkxp_input_retro_binding mkxpButtonMapping[NUM_BUTTONCODES][NUM_BINDINGS_PER_INPUT];

const struct mkxp_input_retro_binding mkxpDefaultScancodeMapping[NUM_SCANCODES][NUM_BINDINGS_PER_INPUT] = {
    {}, {}, {}, {},
    /* A */ {{BUTTON, Input::X}, {NONE}, {NONE}, {NONE}},
    /* B */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* C */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* D */ {{BUTTON, Input::Z}, {NONE}, {NONE}, {NONE}},
    /* E */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* G */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* H */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* I */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* J */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* K */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* L */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* M */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* N */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* O */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* P */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* Q */ {{BUTTON, Input::L}, {NONE}, {NONE}, {NONE}},
    /* R */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* S */ {{BUTTON, Input::Y}, {NONE}, {NONE}, {NONE}},
    /* T */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* U */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* V */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* W */ {{BUTTON, Input::R}, {NONE}, {NONE}, {NONE}},
    /* X */ {{BUTTON, Input::B}, {NONE}, {NONE}, {NONE}},
    /* Y */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* Z */ {{BUTTON, Input::C}, {NONE}, {NONE}, {NONE}},
    /* 1 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 2 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 3 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 4 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 5 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 6 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 7 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 8 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 9 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* 0 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* RETURN */ {{BUTTON, Input::C}, {NONE}, {NONE}, {NONE}},
    /* ESCAPE */ {{BUTTON, Input::B}, {NONE}, {NONE}, {NONE}},
    /* BACKSPACE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* TAB */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SPACE */ {{BUTTON, Input::C}, {NONE}, {NONE}, {NONE}},
    /* MINUS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* EQUALS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LEFTBRACKET */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* RIGHTBRACKET */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* BACKSLASH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* NONUSHASH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SEMICOLON */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* APOSTROPHE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* GRAVE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* COMMA */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* PERIOD */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SLASH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CAPSLOCK */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F1 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F2 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F3 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F4 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F5 */ {{BUTTON, Input::F5}, {NONE}, {NONE}, {NONE}},
    /* F6 */ {{BUTTON, Input::F6}, {NONE}, {NONE}, {NONE}},
    /* F7 */ {{BUTTON, Input::F7}, {NONE}, {NONE}, {NONE}},
    /* F8 */ {{BUTTON, Input::F8}, {NONE}, {NONE}, {NONE}},
    /* F9 */ {{BUTTON, Input::F9}, {NONE}, {NONE}, {NONE}},
    /* F10 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F11 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F12 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* PRINTSCREEN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SCROLLLOCK */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* PAUSE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INSERT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* HOME */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* PAGEUP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* DELETE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* END */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* PAGEDOWN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* RIGHT */ {{BUTTON, Input::Right}, {NONE}, {NONE}, {NONE}},
    /* LEFT */ {{BUTTON, Input::Left}, {NONE}, {NONE}, {NONE}},
    /* DOWN */ {{BUTTON, Input::Down}, {NONE}, {NONE}, {NONE}},
    /* UP */ {{BUTTON, Input::Up}, {NONE}, {NONE}, {NONE}},
    /* NUMLOCKCLEAR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_DIVIDE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MULTIPLY */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MINUS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_PLUS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_ENTER */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_1 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_2 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_3 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_4 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_5 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_6 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_7 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_8 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_9 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_0 */ {{BUTTON, Input::B}, {NONE}, {NONE}, {NONE}},
    /* KP_PERIOD */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* NONUSBACKSLASH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* APPLICATION */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* POWER */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_EQUALS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F13 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F14 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F15 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F16 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F17 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F18 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F19 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F20 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F21 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F22 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F23 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* F24 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* EXECUTE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* HELP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* MENU */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SELECT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* STOP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AGAIN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* UNDO */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CUT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* COPY */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* PASTE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* FIND */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* MUTE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* VOLUMEUP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* VOLUMEDOWN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    {}, {}, {},
    /* KP_COMMA */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_EQUALSAS400 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL1 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL2 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL3 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL4 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL5 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL6 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL7 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL8 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* INTERNATIONAL9 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG1 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG2 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG3 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG4 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG5 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG6 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG7 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG8 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* LANG9 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* ALTERASE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SYSREQ */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CANCEL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CLEAR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* PRIOR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* RETURN2 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SEPARATOR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* OUT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* OPER */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CLEARAGAIN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CRSEL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* EXSEL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {},
    /* KP_00 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_000 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* THOUSANDSSEPARATOR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* DECIMALSEPARATOR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CURRENCYUNIT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CURRENCYSUBUNIT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_LEFTPAREN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_RIGHTPAREN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_LEFTBRACE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_RIGHTBRACE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_TAB */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_BACKSPACE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_A */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_B */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_C */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_D */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_E */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_F */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_XOR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_POWER */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_PERCENT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_LESS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_GREATER */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_AMPERSAND */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_DBLAMPERSAND */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_VERTICALBAR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_DBLVERTICALBAR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_COLON */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_HASH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_SPACE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_AT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_EXCLAM */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MEMSTORE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MEMRECALL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MEMCLEAR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MEMADD */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MEMSUBTRACT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MEMMULTIPLY */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_MEMDIVIDE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_PLUSMINUS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_CLEAR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_CLEARENTRY */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_BINARY */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_OCTAL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_DECIMAL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KP_HEXADECIMAL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    {}, {},
    /* LCTRL */ {{BUTTON, Input::Ctrl}, {NONE}, {NONE}, {NONE}},
    /* LSHIFT */ {{BUTTON, Input::Shift}, {BUTTON, Input::A}, {NONE}, {NONE}},
    /* LALT */ {{BUTTON, Input::Alt}, {NONE}, {NONE}, {NONE}},
    /* LGUI */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* RCTRL */ {{BUTTON, Input::Ctrl}, {NONE}, {NONE}, {NONE}},
    /* RSHIFT */ {{BUTTON, Input::Shift}, {NONE}, {NONE}, {NONE}},
    /* RALT */ {{BUTTON, Input::Alt}, {NONE}, {NONE}, {NONE}},
    /* RGUI */ {{NONE}, {NONE}, {NONE}, {NONE}},
    {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {}, {},
    /* MODE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AUDIONEXT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AUDIOPREV */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AUDIOSTOP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AUDIOPLAY */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AUDIOMUTE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* MEDIASELECT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* WWW */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* MAIL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CALCULATOR */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* COMPUTER */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AC_SEARCH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AC_HOME */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AC_BACK */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AC_FORWARD */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AC_STOP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AC_REFRESH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AC_BOOKMARKS */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* BRIGHTNESSDOWN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* BRIGHTNESSUP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* DISPLAYSWITCH */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KBDILLUMTOGGLE */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KBDILLUMDOWN */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* KBDILLUMUP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* EJECT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SLEEP */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* APP1 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* APP2 */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AUDIOREWIND */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* AUDIOFASTFORWARD */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SOFTLEFT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* SOFTRIGHT */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* CALL */ {{NONE}, {NONE}, {NONE}, {NONE}},
    /* ENDCALL */ {{NONE}, {NONE}, {NONE}, {NONE}},
};

struct mkxp_input_retro_binding mkxpScancodeMapping[NUM_SCANCODES][NUM_BINDINGS_PER_INPUT];

const struct mkxp_input_retro_binding mkxpDefaultControllerMapping[NUM_CONTROLLER_BUTTONS][NUM_BINDINGS_PER_INPUT] = {
    /* A */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_A},
    /* B */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_B},
    /* X */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_X},
    /* Y */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_Y},
    /* BACK */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_SELECT},
    /* GUIDE */ {NONE},
    /* START */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_START},
    /* LEFTSTICK */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_L3},
    /* RIGHTSTICK */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_R3},
    /* LEFTSHOULDER */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_L},
    /* RIGHTSHOULDER */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_R},
    /* DPAD_UP */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_UP},
    /* DPAD_DOWN */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_DOWN},
    /* DPAD_LEFT */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_LEFT},
    /* DPAD_RIGHT */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_RIGHT},
    /* MISC1 */ {NONE},
    /* PADDLE1 */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_L2},
    /* PADDLE2 */ {JOYPAD, RETRO_DEVICE_ID_JOYPAD_R2},
    /* PADDLE3 */ {NONE},
    /* PADDLE4 */ {NONE},
    /* TOUCHPAD */ {NONE},
};

struct mkxp_input_retro_binding mkxpControllerMapping[NUM_CONTROLLER_BUTTONS][NUM_BINDINGS_PER_INPUT];

/* This is a lookup table for handling directional input in `updateDir4()` and
 * `updateDir8()`. For a direction `dir` which can be either `Input::Down`,
 * `Input::Left`, `Input::Right` or `Input::Up`, the values of
 * `otherDirs[dir/2-1][0]`, `otherDirs[dir/2-1][1]` and `otherDirs[dir/2-1][2]`
 * are the three directions other than `dir`. */
static const uint8_t otherDirs[4][3] = {
    { Input::Left, Input::Right, Input::Up    }, /* Down  */
    { Input::Down, Input::Up,    Input::Right }, /* Left  */
    { Input::Down, Input::Up,    Input::Left  }, /* Right */
    { Input::Left, Input::Right, Input::Down  }, /* Up    */
};

static const enum retro_key scancodeToRetrok[NUM_SCANCODES] = {
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_a,
    RETROK_b,
    RETROK_c,
    RETROK_d,
    RETROK_e,
    RETROK_f,
    RETROK_g,
    RETROK_h,
    RETROK_i,
    RETROK_j,
    RETROK_k,
    RETROK_l,
    RETROK_m,
    RETROK_n,
    RETROK_o,
    RETROK_p,
    RETROK_q,
    RETROK_r,
    RETROK_s,
    RETROK_t,
    RETROK_u,
    RETROK_v,
    RETROK_w,
    RETROK_x,
    RETROK_y,
    RETROK_z,
    RETROK_1,
    RETROK_2,
    RETROK_3,
    RETROK_4,
    RETROK_5,
    RETROK_6,
    RETROK_7,
    RETROK_8,
    RETROK_9,
    RETROK_0,
    RETROK_RETURN,
    RETROK_ESCAPE,
    RETROK_BACKSPACE,
    RETROK_TAB,
    RETROK_SPACE,
    RETROK_MINUS,
    RETROK_EQUALS,
    RETROK_LEFTBRACKET,
    RETROK_RIGHTBRACKET,
    RETROK_BACKSLASH,
    RETROK_BACKSLASH,
    RETROK_SEMICOLON,
    RETROK_QUOTE,
    RETROK_BACKQUOTE,
    RETROK_COMMA,
    RETROK_PERIOD,
    RETROK_SLASH,
    RETROK_CAPSLOCK,
    RETROK_F1,
    RETROK_F2,
    RETROK_F3,
    RETROK_F4,
    RETROK_F5,
    RETROK_F6,
    RETROK_F7,
    RETROK_F8,
    RETROK_F9,
    RETROK_F10,
    RETROK_F11,
    RETROK_F12,
    RETROK_UNKNOWN,
    RETROK_SCROLLOCK,
    RETROK_PAUSE,
    RETROK_INSERT,
    RETROK_HOME,
    RETROK_PAGEUP,
    RETROK_DELETE,
    RETROK_END,
    RETROK_PAGEDOWN,
    RETROK_RIGHT,
    RETROK_LEFT,
    RETROK_DOWN,
    RETROK_UP,
    RETROK_NUMLOCK,
    RETROK_KP_DIVIDE,
    RETROK_KP_MULTIPLY,
    RETROK_KP_MINUS,
    RETROK_KP_PLUS,
    RETROK_KP_ENTER,
    RETROK_KP1,
    RETROK_KP2,
    RETROK_KP3,
    RETROK_KP4,
    RETROK_KP5,
    RETROK_KP6,
    RETROK_KP7,
    RETROK_KP8,
    RETROK_KP9,
    RETROK_KP0,
    RETROK_KP_PERIOD,
    RETROK_BACKSLASH,
    RETROK_COMPOSE,
    RETROK_POWER,
    RETROK_KP_EQUALS,
    RETROK_F13,
    RETROK_F14,
    RETROK_F15,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_HELP,
    RETROK_MENU,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNDO,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_VOLUME_MUTE,
    RETROK_VOLUME_UP,
    RETROK_VOLUME_DOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_SYSREQ,
    RETROK_UNKNOWN,
    RETROK_CLEAR,
    RETROK_PAGEUP,
    RETROK_UNKNOWN,
    RETROK_KP_PERIOD,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_KP_PERIOD,
    RETROK_KP_PERIOD,
    RETROK_KP_PERIOD,
    RETROK_KP_PERIOD,
    RETROK_LEFTPAREN,
    RETROK_RIGHTPAREN,
    RETROK_LEFTBRACE,
    RETROK_RIGHTBRACE,
    RETROK_TAB,
    RETROK_BACKSPACE,
    RETROK_a,
    RETROK_b,
    RETROK_c,
    RETROK_d,
    RETROK_e,
    RETROK_f,
    RETROK_UNKNOWN,
    RETROK_CARET,
    RETROK_UNKNOWN,
    RETROK_LESS,
    RETROK_GREATER,
    RETROK_AMPERSAND,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_COLON,
    RETROK_HASH,
    RETROK_SPACE,
    RETROK_AT,
    RETROK_EXCLAIM,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_LCTRL,
    RETROK_LSHIFT,
    RETROK_LALT,
    RETROK_LSUPER,
    RETROK_RCTRL,
    RETROK_RSHIFT,
    RETROK_RALT,
    RETROK_RSUPER,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_MEDIA_NEXT,
    RETROK_MEDIA_PREV,
    RETROK_MEDIA_STOP,
    RETROK_MEDIA_PLAY_PAUSE,
    RETROK_VOLUME_MUTE,
    RETROK_LAUNCH_MEDIA,
    RETROK_UNKNOWN,
    RETROK_LAUNCH_MAIL,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_BROWSER_SEARCH,
    RETROK_BROWSER_HOME,
    RETROK_BROWSER_BACK,
    RETROK_BROWSER_FORWARD,
    RETROK_BROWSER_STOP,
    RETROK_BROWSER_REFRESH,
    RETROK_BROWSER_FAVORITES,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_LAUNCH_APP1,
    RETROK_LAUNCH_APP2,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
};

static const enum retro_key vkeyToRetrok[] = {
    RETROK_UNKNOWN,
    RETROK_UNKNOWN, // left mouse button; specially handled
    RETROK_UNKNOWN, // right mouse button; specially handled
    RETROK_UNKNOWN,
    RETROK_UNKNOWN, // middle mouse button; specially handled
    RETROK_UNKNOWN, // mouse button 4; specially handled
    RETROK_UNKNOWN, // mouse button 5; specially handled
    RETROK_UNKNOWN,
    RETROK_BACKSPACE,
    RETROK_TAB,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_CLEAR,
    RETROK_RETURN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN, // shift; specially handled to map to both RETROK_LSHIFT and RETROK_RSHIFT
    RETROK_UNKNOWN, // ctrl; specially handled to map to both RETROK_LCTRL and RETROK_RCTRL
    RETROK_UNKNOWN, // alt; specially handled to map to both RETROK_LALT and RETROK_RALT
    RETROK_PAUSE,
    RETROK_CAPSLOCK,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_ESCAPE,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_SPACE,
    RETROK_PAGEUP,
    RETROK_PAGEDOWN,
    RETROK_END,
    RETROK_HOME,
    RETROK_LEFT,
    RETROK_UP,
    RETROK_RIGHT,
    RETROK_DOWN,
    RETROK_UNKNOWN,
    RETROK_PRINT,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_INSERT,
    RETROK_DELETE,
    RETROK_HELP,
    RETROK_0,
    RETROK_1,
    RETROK_2,
    RETROK_3,
    RETROK_4,
    RETROK_5,
    RETROK_6,
    RETROK_7,
    RETROK_8,
    RETROK_9,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_a,
    RETROK_b,
    RETROK_c,
    RETROK_d,
    RETROK_e,
    RETROK_f,
    RETROK_g,
    RETROK_h,
    RETROK_i,
    RETROK_j,
    RETROK_k,
    RETROK_l,
    RETROK_m,
    RETROK_n,
    RETROK_o,
    RETROK_p,
    RETROK_q,
    RETROK_r,
    RETROK_s,
    RETROK_t,
    RETROK_u,
    RETROK_v,
    RETROK_w,
    RETROK_x,
    RETROK_y,
    RETROK_z,
    RETROK_LSUPER,
    RETROK_RSUPER,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_KP0,
    RETROK_KP1,
    RETROK_KP2,
    RETROK_KP3,
    RETROK_KP4,
    RETROK_KP5,
    RETROK_KP6,
    RETROK_KP7,
    RETROK_KP8,
    RETROK_KP9,
    RETROK_KP_MULTIPLY,
    RETROK_KP_PLUS,
    RETROK_KP_PERIOD,
    RETROK_KP_MINUS,
    RETROK_KP_PERIOD,
    RETROK_KP_DIVIDE,
    RETROK_F1,
    RETROK_F2,
    RETROK_F3,
    RETROK_F4,
    RETROK_F5,
    RETROK_F6,
    RETROK_F7,
    RETROK_F8,
    RETROK_F9,
    RETROK_F10,
    RETROK_F11,
    RETROK_F12,
    RETROK_F13,
    RETROK_F14,
    RETROK_F15,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_NUMLOCK,
    RETROK_SCROLLOCK,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_LSHIFT,
    RETROK_RSHIFT,
    RETROK_LCTRL,
    RETROK_RCTRL,
    RETROK_LALT,
    RETROK_RALT,
    RETROK_BROWSER_BACK,
    RETROK_BROWSER_FORWARD,
    RETROK_BROWSER_REFRESH,
    RETROK_BROWSER_STOP,
    RETROK_BROWSER_SEARCH,
    RETROK_BROWSER_FAVORITES,
    RETROK_BROWSER_HOME,
    RETROK_VOLUME_MUTE,
    RETROK_VOLUME_DOWN,
    RETROK_VOLUME_UP,
    RETROK_MEDIA_NEXT,
    RETROK_MEDIA_PREV,
    RETROK_MEDIA_STOP,
    RETROK_MEDIA_PLAY_PAUSE,
    RETROK_LAUNCH_MAIL,
    RETROK_LAUNCH_MEDIA,
    RETROK_LAUNCH_APP1,
    RETROK_LAUNCH_APP2,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_SEMICOLON,
    RETROK_PLUS,
    RETROK_COMMA,
    RETROK_MINUS,
    RETROK_PERIOD,
    RETROK_SLASH,
    RETROK_BACKQUOTE,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_LEFTBRACKET,
    RETROK_BACKSLASH,
    RETROK_RIGHTBRACKET,
    RETROK_QUOTE,
    RETROK_EXCLAIM,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_OEM_102,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_COMPOSE,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
    RETROK_UNKNOWN,
};

// Compiled from the vKeyToScancode from input.cpp
static const uint16_t vKeyToScancode[] = {0, 0, 0, 155, 0, 0, 0, 0, 42, 43, 0, 0, 156, 40, 0, 0, 0, 0, 0, 72, 57, 0, 0, 0, 0, 0, 0, 41, 0, 0, 0, 0, 44, 75, 78, 77, 74, 80, 82, 79, 81, 119, 0, 116, 70, 73, 76, 117, 39, 30, 31, 32, 33, 34, 35, 36, 37, 38, 0, 0, 0, 0, 0, 0, 0, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 227, 231, 101, 0, 282, 98, 89, 90, 91, 92, 93, 94, 95, 96, 97, 85, 87, 40, 86, 220, 84, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 104, 105, 106, 107, 108, 109, 110, 111, 112, 113, 114, 115, 0, 0, 0, 0, 0, 0, 0, 0, 83, 71, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 225, 229, 224, 228, 226, 230, 270, 271, 273, 272, 268, 0, 269, 262, 129, 128, 258, 259, 260, 261, 265, 263, 0, 0, 0, 0, 51, 46, 54, 45, 55, 56, 53, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 47, 49, 48, 52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 163, 164, 0, 261, 0, 0, 0, 156};

// Compiled from the strToScancode from input.cpp
std::unordered_map<std::string, int> strToScancode = {
    {"A", 4},
    {"AC_BACK", 270},
    {"AC_BOOKMARKS", 274},
    {"AC_FORWARD", 271},
    {"AC_HOME", 269},
    {"AC_REFRESH", 273},
    {"AC_SEARCH", 268},
    {"AC_STOP", 272},
    {"AGAIN", 121},
    {"ALTERASE", 153},
    {"APOSTROPHE", 52},
    {"APPLICATION", 101},
    {"AUDIOMUTE", 262},
    {"AUDIONEXT", 258},
    {"AUDIOPLAY", 261},
    {"AUDIOPREV", 259},
    {"AUDIOSTOP", 260},
    {"B", 5},
    {"BACKSLASH", 49},
    {"BACKSPACE", 42},
    {"BRIGHTNESSDOWN", 275},
    {"BRIGHTNESSUP", 276},
    {"C", 6},
    {"CALCULATOR", 266},
    {"CANCEL", 155},
    {"CAPSLOCK", 57},
    {"CLEAR", 156},
    {"CLEARAGAIN", 162},
    {"COMMA", 54},
    {"COMPUTER", 267},
    {"COPY", 124},
    {"CRSEL", 163},
    {"CURRENCYSUBUNIT", 181},
    {"CURRENCYUNIT", 180},
    {"CUT", 123},
    {"D", 7},
    {"DECIMALSEPARATOR", 179},
    {"DELETE", 76},
    {"DISPLAYSWITCH", 277},
    {"DOWN", 81},
    {"E", 8},
    {"EJECT", 281},
    {"END", 77},
    {"EQUALS", 46},
    {"ESCAPE", 41},
    {"EXECUTE", 116},
    {"EXSEL", 164},
    {"F", 9},
    {"F1", 58},
    {"F10", 67},
    {"F11", 68},
    {"F12", 69},
    {"F13", 104},
    {"F14", 105},
    {"F15", 106},
    {"F16", 107},
    {"F17", 108},
    {"F18", 109},
    {"F19", 110},
    {"F2", 59},
    {"F20", 111},
    {"F21", 112},
    {"F22", 113},
    {"F23", 114},
    {"F24", 115},
    {"F3", 60},
    {"F4", 61},
    {"F5", 62},
    {"F6", 63},
    {"F7", 64},
    {"F8", 65},
    {"F9", 66},
    {"FIND", 126},
    {"G", 10},
    {"GRAVE", 53},
    {"H", 11},
    {"HELP", 117},
    {"HOME", 74},
    {"I", 12},
    {"INSERT", 73},
    {"INTERNATIONAL1", 135},
    {"INTERNATIONAL2", 136},
    {"INTERNATIONAL3", 137},
    {"INTERNATIONAL4", 138},
    {"INTERNATIONAL5", 139},
    {"INTERNATIONAL6", 140},
    {"INTERNATIONAL7", 141},
    {"INTERNATIONAL8", 142},
    {"INTERNATIONAL9", 143},
    {"J", 13},
    {"K", 14},
    {"KBDILLUMDOWN", 279},
    {"KBDILLUMTOGGLE", 278},
    {"KBDILLUMUP", 280},
    {"KP_0", 98},
    {"KP_00", 176},
    {"KP_000", 177},
    {"KP_1", 89},
    {"KP_2", 90},
    {"KP_3", 91},
    {"KP_4", 92},
    {"KP_5", 93},
    {"KP_6", 94},
    {"KP_7", 95},
    {"KP_8", 96},
    {"KP_9", 97},
    {"KP_A", 188},
    {"KP_AMPERSAND", 199},
    {"KP_AT", 206},
    {"KP_B", 189},
    {"KP_BACKSPACE", 187},
    {"KP_BINARY", 218},
    {"KP_C", 190},
    {"KP_CLEAR", 216},
    {"KP_CLEARENTRY", 217},
    {"KP_COLON", 203},
    {"KP_COMMA", 133},
    {"KP_D", 191},
    {"KP_DBLAMPERSAND", 200},
    {"KP_DBLVERTICALBAR", 202},
    {"KP_DECIMAL", 220},
    {"KP_DIVIDE", 84},
    {"KP_E", 192},
    {"KP_ENTER", 88},
    {"KP_EQUALS", 103},
    {"KP_EQUALSAS400", 134},
    {"KP_EXCLAM", 207},
    {"KP_F", 193},
    {"KP_GREATER", 198},
    {"KP_HASH", 204},
    {"KP_HEXADECIMAL", 221},
    {"KP_LEFTBRACE", 184},
    {"KP_LEFTPAREN", 182},
    {"KP_LESS", 197},
    {"KP_MEMADD", 211},
    {"KP_MEMCLEAR", 210},
    {"KP_MEMDIVIDE", 214},
    {"KP_MEMMULTIPLY", 213},
    {"KP_MEMRECALL", 209},
    {"KP_MEMSTORE", 208},
    {"KP_MEMSUBTRACT", 212},
    {"KP_MINUS", 86},
    {"KP_MULTIPLY", 85},
    {"KP_OCTAL", 219},
    {"KP_PERCENT", 196},
    {"KP_PERIOD", 99},
    {"KP_PLUS", 87},
    {"KP_PLUSMINUS", 215},
    {"KP_POWER", 195},
    {"KP_RIGHTBRACE", 185},
    {"KP_RIGHTPAREN", 183},
    {"KP_SPACE", 205},
    {"KP_TAB", 186},
    {"KP_VERTICALBAR", 201},
    {"KP_XOR", 194},
    {"L", 15},
    {"LALT", 226},
    {"LANG1", 144},
    {"LANG2", 145},
    {"LANG3", 146},
    {"LANG4", 147},
    {"LANG5", 148},
    {"LANG6", 149},
    {"LANG7", 150},
    {"LANG8", 151},
    {"LANG9", 152},
    {"LCTRL", 224},
    {"LEFT", 80},
    {"LEFTBRACKET", 47},
    {"LGUI", 227},
    {"LSHIFT", 225},
    {"M", 16},
    {"MAIL", 265},
    {"MEDIASELECT", 263},
    {"MENU", 118},
    {"MINUS", 45},
    {"MODE", 257},
    {"MUTE", 127},
    {"N", 17},
    {"NONUSBACKSLASH", 100},
    {"NONUSHASH", 50},
    {"NUMBER_0", 39},
    {"NUMBER_1", 30},
    {"NUMBER_2", 31},
    {"NUMBER_3", 32},
    {"NUMBER_4", 33},
    {"NUMBER_5", 34},
    {"NUMBER_6", 35},
    {"NUMBER_7", 36},
    {"NUMBER_8", 37},
    {"NUMBER_9", 38},
    {"NUMLOCKCLEAR", 83},
    {"O", 18},
    {"OPER", 161},
    {"OUT", 160},
    {"P", 19},
    {"PAGEDOWN", 78},
    {"PAGEUP", 75},
    {"PASTE", 125},
    {"PAUSE", 72},
    {"PERIOD", 55},
    {"POWER", 102},
    {"PRINTSCREEN", 70},
    {"PRIOR", 157},
    {"Q", 20},
    {"R", 21},
    {"RALT", 230},
    {"RCTRL", 228},
    {"RETURN", 40},
    {"RETURN2", 158},
    {"RGUI", 231},
    {"RIGHT", 79},
    {"RIGHTBRACKET", 48},
    {"RSHIFT", 229},
    {"S", 22},
    {"SCROLLLOCK", 71},
    {"SELECT", 119},
    {"SEMICOLON", 51},
    {"SEPARATOR", 159},
    {"SLASH", 56},
    {"SLEEP", 282},
    {"SPACE", 44},
    {"STOP", 120},
    {"SYSREQ", 154},
    {"T", 23},
    {"TAB", 43},
    {"THOUSANDSSEPARATOR", 178},
    {"U", 24},
    {"UNDO", 122},
    {"UNKNOWN", 0},
    {"UP", 82},
    {"V", 25},
    {"VOLUMEDOWN", 129},
    {"VOLUMEUP", 128},
    {"W", 26},
    {"WWW", 264},
    {"X", 27},
    {"Y", 28},
    {"Z", 29},
};

// Compiled from the strToGCButton from input.cpp
std::unordered_map<std::string, int> strToGCButton = {
    {"A", 0},
    {"B", 1},
    {"BACK", 4},
    {"DPAD_DOWN", 12},
    {"DPAD_LEFT", 13},
    {"DPAD_RIGHT", 14},
    {"DPAD_UP", 11},
    {"GUIDE", 5},
    {"LEFTSHOULDER", 9},
    {"LEFTSTICK", 7},
    {"RIGHTSHOULDER", 10},
    {"RIGHTSTICK", 8},
    {"START", 6},
    {"X", 2},
    {"Y", 3},
};

#define NUM_VKEYS (sizeof vKeyToScancode / sizeof *vKeyToScancode)

struct InputPrivate
{
    uint16_t joypadStates[NUM_INPUT_PORTS];
    uint32_t lightgunStates[NUM_INPUT_PORTS];
    int16_t analogStates[NUM_INPUT_PORTS][6];
    uint16_t mouseStates[NUM_INPUT_PORTS];
    int16_t mouseX;
    int16_t mouseY;
    uint32_t scrollV;
    bool mouseInWindow;
    bool keyboardStates[RETROK_LAST];
    bool keyboardStatesOld[RETROK_LAST];

    uint8_t buttonStates[NUM_BUTTONCODES];
    uint8_t buttonStatesOld[NUM_BUTTONCODES];

    uint8_t dir4;
    uint8_t dir4Old;
    uint8_t dir8;

    uint8_t rawKeyStates[NUM_SCANCODES];
    uint8_t rawKeyStatesOld[NUM_SCANCODES];
    uint8_t rawButtonStates[NUM_CONTROLLER_BUTTONS];
    uint8_t rawButtonStatesOld[NUM_CONTROLLER_BUTTONS];

    uint8_t repeating;
    uint32_t repeatCount;
    double repeatTime;

    uint16_t rawRepeating;
    uint32_t rawRepeatCount;
    double rawRepeatTime;

    uint8_t buttonRepeating;
    uint32_t buttonRepeatCount;
    double buttonRepeatTime;

    double last_update;

    bool textInputMode;
    std::string textInputBuffer;

    bool joypadMaskSupported;

    InputPrivate() :
        joypadStates {},
        lightgunStates {},
        mouseStates {},
        mouseX(0),
        mouseY(0),
        scrollV(0),
        mouseInWindow(false),
        keyboardStates {},
        keyboardStatesOld {},
        buttonStates {},
        buttonStatesOld {},
        dir4(0),
        dir4Old(0),
        dir8(0),
        rawKeyStates {},
        rawKeyStatesOld {},
        rawButtonStates {},
        rawButtonStatesOld {},
        repeating(Input::None),
        repeatCount(0),
        repeatTime(0),
        rawRepeating(-1),
        rawRepeatCount(0),
        rawRepeatTime(0),
        buttonRepeating(-1),
        buttonRepeatCount(0),
        buttonRepeatTime(0),
        last_update(0),
        textInputMode(false),
        joypadMaskSupported(mkxp_retro::environment(RETRO_ENVIRONMENT_GET_INPUT_BITMASKS, nullptr))
    {
    }

    void updateJoypad()
    {
        for (uint8_t port = 0; port < NUM_INPUT_PORTS; ++port)
        {
            if (joypadMaskSupported) {
                joypadStates[port] = (uint16_t)mkxp_retro::input_state(port, RETRO_DEVICE_JOYPAD, 0, RETRO_DEVICE_ID_JOYPAD_MASK);
            } else {
                joypadStates[port] = 0;
                for (uint8_t i = 0; i < JOYPAD_BUTTON_MAX; ++i) {
                    if (mkxp_retro::input_state(port, RETRO_DEVICE_JOYPAD, 0, i)) {
                        joypadStates[port] |= (1 << i);
                    }
                }
            }
        }
    }

    void updateLightgun()
    {
        for (uint8_t port = 0; port < NUM_INPUT_PORTS; ++port)
        {
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_TRIGGER) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_TRIGGER : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_AUX_A) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_AUX_A : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_AUX_B) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_AUX_B : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_START) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_START : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_SELECT) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_SELECT : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_AUX_C) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_AUX_C : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_DPAD_UP) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_DPAD_UP : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_DPAD_DOWN) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_DPAD_DOWN : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_DPAD_LEFT) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_DPAD_LEFT : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_DPAD_RIGHT) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_DPAD_RIGHT : 0;
            lightgunStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_LIGHTGUN, 0, RETRO_DEVICE_ID_LIGHTGUN_RELOAD) ? 1 << RETRO_DEVICE_ID_LIGHTGUN_RELOAD : 0;
        }
    }

    void updateAnalog()
    {
        for (uint8_t port = 0; port < NUM_INPUT_PORTS; ++port)
        {
            analogStates[port][0] = mkxp_retro::input_state(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_LEFT, RETRO_DEVICE_ID_ANALOG_X);
            analogStates[port][1] = mkxp_retro::input_state(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_LEFT, RETRO_DEVICE_ID_ANALOG_Y);
            analogStates[port][2] = mkxp_retro::input_state(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_RIGHT, RETRO_DEVICE_ID_ANALOG_X);
            analogStates[port][3] = mkxp_retro::input_state(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_RIGHT, RETRO_DEVICE_ID_ANALOG_Y);
            analogStates[port][4] = mkxp_retro::input_state(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_BUTTON, RETRO_DEVICE_ID_JOYPAD_L2);
            analogStates[port][5] = mkxp_retro::input_state(0, RETRO_DEVICE_ANALOG, RETRO_DEVICE_INDEX_ANALOG_BUTTON, RETRO_DEVICE_ID_JOYPAD_R2);
        }
    }

    void updateMouse()
    {
        for (uint8_t port = 0; port < NUM_INPUT_PORTS; ++port)
        {
            mouseStates[port] = mkxp_retro::input_state(port, RETRO_DEVICE_MOUSE, 0, RETRO_DEVICE_ID_MOUSE_LEFT) ? 1 << RETRO_DEVICE_ID_MOUSE_LEFT : 0;
            mouseStates[port] |= mkxp_retro::input_state(port, RETRO_DEVICE_MOUSE, 0, RETRO_DEVICE_ID_MOUSE_RIGHT) ? 1 << RETRO_DEVICE_ID_MOUSE_RIGHT : 0;
            mouseStates[port] |= mkxp_retro::input_state(port, RETRO_DEVICE_MOUSE, 0, RETRO_DEVICE_ID_MOUSE_MIDDLE) ? 1 << RETRO_DEVICE_ID_MOUSE_MIDDLE : 0;
            mouseStates[port] |= mkxp_retro::input_state(port, RETRO_DEVICE_MOUSE, 0, RETRO_DEVICE_ID_MOUSE_BUTTON_4) ? 1 << RETRO_DEVICE_ID_MOUSE_BUTTON_4 : 0;
            mouseStates[port] |= mkxp_retro::input_state(port, RETRO_DEVICE_MOUSE, 0, RETRO_DEVICE_ID_MOUSE_BUTTON_5) ? 1 << RETRO_DEVICE_ID_MOUSE_BUTTON_5 : 0;
        }

        mouseX = (int16_t)mkxp_retro::input_state(0, RETRO_DEVICE_POINTER, 0, RETRO_DEVICE_ID_POINTER_X);
        mouseY = (int16_t)mkxp_retro::input_state(0, RETRO_DEVICE_POINTER, 0, RETRO_DEVICE_ID_POINTER_Y);
        mouseInWindow = !mkxp_retro::input_state(0, RETRO_DEVICE_POINTER, 0, RETRO_DEVICE_ID_POINTER_IS_OFFSCREEN);
        scrollV += mkxp_retro::input_state(0, RETRO_DEVICE_MOUSE, 0, RETRO_DEVICE_ID_MOUSE_WHEELDOWN);
        scrollV -= mkxp_retro::input_state(0, RETRO_DEVICE_MOUSE, 0, RETRO_DEVICE_ID_MOUSE_WHEELUP);
    }

    void updateKeyboard()
    {
        std::memcpy(keyboardStatesOld, keyboardStates, sizeof keyboardStates);
        std::memcpy(keyboardStates, mkxp_retro::keyboard_state, sizeof keyboardStates);

        // TODO: Libretro doesn't have a text input API yet, but if it gets once eventually, we should use it rather than getting text input like this,
        // since that would allow for using input method editors, dead keys, Alt codes,
        // and dealing with keyboard layouts (e.g. if someone is using a Dvorak keyboard layout, the text input should use Dvorak but the scancodes should use QWERTY).
        if (textInputMode && textInputBuffer.size() < 512)
        {
            bool isUppercase = (mkxp_retro::keyboard_modifiers & RETROKMOD_SHIFT) != 0;
            if (keyboardStates[RETROK_SPACE] && !keyboardStatesOld[RETROK_SPACE]) textInputBuffer.push_back(' ');
            if (keyboardStates[RETROK_0] && !keyboardStatesOld[RETROK_0]) textInputBuffer.push_back('0');
            if (keyboardStates[RETROK_1] && !keyboardStatesOld[RETROK_1]) textInputBuffer.push_back('1');
            if (keyboardStates[RETROK_2] && !keyboardStatesOld[RETROK_2]) textInputBuffer.push_back('2');
            if (keyboardStates[RETROK_3] && !keyboardStatesOld[RETROK_3]) textInputBuffer.push_back('3');
            if (keyboardStates[RETROK_4] && !keyboardStatesOld[RETROK_4]) textInputBuffer.push_back('4');
            if (keyboardStates[RETROK_5] && !keyboardStatesOld[RETROK_5]) textInputBuffer.push_back('5');
            if (keyboardStates[RETROK_6] && !keyboardStatesOld[RETROK_6]) textInputBuffer.push_back('6');
            if (keyboardStates[RETROK_7] && !keyboardStatesOld[RETROK_7]) textInputBuffer.push_back('7');
            if (keyboardStates[RETROK_8] && !keyboardStatesOld[RETROK_8]) textInputBuffer.push_back('8');
            if (keyboardStates[RETROK_9] && !keyboardStatesOld[RETROK_9]) textInputBuffer.push_back('9');
            if (keyboardStates[RETROK_KP0] && !keyboardStatesOld[RETROK_KP0]) textInputBuffer.push_back('0');
            if (keyboardStates[RETROK_KP1] && !keyboardStatesOld[RETROK_KP1]) textInputBuffer.push_back('1');
            if (keyboardStates[RETROK_KP2] && !keyboardStatesOld[RETROK_KP2]) textInputBuffer.push_back('2');
            if (keyboardStates[RETROK_KP3] && !keyboardStatesOld[RETROK_KP3]) textInputBuffer.push_back('3');
            if (keyboardStates[RETROK_KP4] && !keyboardStatesOld[RETROK_KP4]) textInputBuffer.push_back('4');
            if (keyboardStates[RETROK_KP5] && !keyboardStatesOld[RETROK_KP5]) textInputBuffer.push_back('5');
            if (keyboardStates[RETROK_KP6] && !keyboardStatesOld[RETROK_KP6]) textInputBuffer.push_back('6');
            if (keyboardStates[RETROK_KP7] && !keyboardStatesOld[RETROK_KP7]) textInputBuffer.push_back('7');
            if (keyboardStates[RETROK_KP8] && !keyboardStatesOld[RETROK_KP8]) textInputBuffer.push_back('8');
            if (keyboardStates[RETROK_KP9] && !keyboardStatesOld[RETROK_KP9]) textInputBuffer.push_back('9');
            if (keyboardStates[RETROK_a] && !keyboardStatesOld[RETROK_a]) textInputBuffer.push_back(isUppercase ? 'A' : 'a');
            if (keyboardStates[RETROK_b] && !keyboardStatesOld[RETROK_b]) textInputBuffer.push_back(isUppercase ? 'B' : 'b');
            if (keyboardStates[RETROK_c] && !keyboardStatesOld[RETROK_c]) textInputBuffer.push_back(isUppercase ? 'C' : 'c');
            if (keyboardStates[RETROK_d] && !keyboardStatesOld[RETROK_d]) textInputBuffer.push_back(isUppercase ? 'D' : 'd');
            if (keyboardStates[RETROK_e] && !keyboardStatesOld[RETROK_e]) textInputBuffer.push_back(isUppercase ? 'E' : 'e');
            if (keyboardStates[RETROK_f] && !keyboardStatesOld[RETROK_f]) textInputBuffer.push_back(isUppercase ? 'F' : 'f');
            if (keyboardStates[RETROK_g] && !keyboardStatesOld[RETROK_g]) textInputBuffer.push_back(isUppercase ? 'G' : 'g');
            if (keyboardStates[RETROK_h] && !keyboardStatesOld[RETROK_h]) textInputBuffer.push_back(isUppercase ? 'H' : 'h');
            if (keyboardStates[RETROK_i] && !keyboardStatesOld[RETROK_i]) textInputBuffer.push_back(isUppercase ? 'I' : 'i');
            if (keyboardStates[RETROK_j] && !keyboardStatesOld[RETROK_j]) textInputBuffer.push_back(isUppercase ? 'J' : 'j');
            if (keyboardStates[RETROK_k] && !keyboardStatesOld[RETROK_k]) textInputBuffer.push_back(isUppercase ? 'K' : 'k');
            if (keyboardStates[RETROK_l] && !keyboardStatesOld[RETROK_l]) textInputBuffer.push_back(isUppercase ? 'L' : 'l');
            if (keyboardStates[RETROK_m] && !keyboardStatesOld[RETROK_m]) textInputBuffer.push_back(isUppercase ? 'M' : 'm');
            if (keyboardStates[RETROK_n] && !keyboardStatesOld[RETROK_n]) textInputBuffer.push_back(isUppercase ? 'N' : 'n');
            if (keyboardStates[RETROK_o] && !keyboardStatesOld[RETROK_o]) textInputBuffer.push_back(isUppercase ? 'O' : 'o');
            if (keyboardStates[RETROK_p] && !keyboardStatesOld[RETROK_p]) textInputBuffer.push_back(isUppercase ? 'P' : 'p');
            if (keyboardStates[RETROK_q] && !keyboardStatesOld[RETROK_q]) textInputBuffer.push_back(isUppercase ? 'Q' : 'q');
            if (keyboardStates[RETROK_r] && !keyboardStatesOld[RETROK_r]) textInputBuffer.push_back(isUppercase ? 'R' : 'r');
            if (keyboardStates[RETROK_s] && !keyboardStatesOld[RETROK_s]) textInputBuffer.push_back(isUppercase ? 'S' : 's');
            if (keyboardStates[RETROK_t] && !keyboardStatesOld[RETROK_t]) textInputBuffer.push_back(isUppercase ? 'T' : 't');
            if (keyboardStates[RETROK_u] && !keyboardStatesOld[RETROK_u]) textInputBuffer.push_back(isUppercase ? 'U' : 'u');
            if (keyboardStates[RETROK_v] && !keyboardStatesOld[RETROK_v]) textInputBuffer.push_back(isUppercase ? 'V' : 'v');
            if (keyboardStates[RETROK_w] && !keyboardStatesOld[RETROK_w]) textInputBuffer.push_back(isUppercase ? 'W' : 'w');
            if (keyboardStates[RETROK_x] && !keyboardStatesOld[RETROK_x]) textInputBuffer.push_back(isUppercase ? 'X' : 'x');
            if (keyboardStates[RETROK_y] && !keyboardStatesOld[RETROK_y]) textInputBuffer.push_back(isUppercase ? 'Y' : 'y');
            if (keyboardStates[RETROK_z] && !keyboardStatesOld[RETROK_z]) textInputBuffer.push_back(isUppercase ? 'Z' : 'z');
        }
    }

    template <bool isScancode, bool isControllerButton> bool getMappedState(uint16_t buttonOrScancodeOrControllerButton)
    {
        if (isScancode) {
            if (!shState->config().enableRetroPadKeyboardBindings)
                return false;
        } else if (isControllerButton) {
            if (!shState->config().enableRetroPadControllerBindings)
                return false;
        } else {
            if (!shState->config().enableRetroPadButtonBindings)
                return false;
        }

        if (buttonOrScancodeOrControllerButton >= (isScancode ? NUM_SCANCODES : isControllerButton ? NUM_CONTROLLER_BUTTONS : NUM_BUTTONCODES))
            return false;

        if (!isScancode && !isControllerButton && buttonOrScancodeOrControllerButton == Input::None)
            return false;

        const struct mkxp_input_retro_binding (*defaultMapping)[NUM_BINDINGS_PER_INPUT] = isScancode ? mkxpDefaultScancodeMapping : isControllerButton ? mkxpDefaultControllerMapping : mkxpDefaultButtonMapping;
        const struct mkxp_input_retro_binding (*customMapping)[NUM_BINDINGS_PER_INPUT] = isScancode ? mkxpScancodeMapping : isControllerButton ? mkxpControllerMapping : mkxpButtonMapping;

        const struct mkxp_input_retro_binding (*mapping)[NUM_BINDINGS_PER_INPUT] = customMapping;

        for (size_t mapping_index = 0; mapping_index < NUM_BINDINGS_PER_INPUT;)
        {
            const struct mkxp_input_retro_binding &binding = mapping[buttonOrScancodeOrControllerButton][mapping_index];

            switch (binding.type)
            {
                case DEFAULT:
                    if (mapping != defaultMapping) {
                        mapping = defaultMapping;
                        continue;
                    }
                    break;

                case NONE:
                    break;

                case BUTTON:
                    if ((isScancode || isControllerButton) && getMappedState<false, false>(binding.id))
                        return true;
                    break;

                case JOYPAD:
                    if (binding.port < NUM_INPUT_PORTS) {
                        uint8_t button_id = binding.id;
                        if (shState->config().swapButtons) {
                            switch (button_id) {
                                case RETRO_DEVICE_ID_JOYPAD_A: button_id = RETRO_DEVICE_ID_JOYPAD_B; break;
                                case RETRO_DEVICE_ID_JOYPAD_B: button_id = RETRO_DEVICE_ID_JOYPAD_A; break;
                                case RETRO_DEVICE_ID_JOYPAD_X: button_id = RETRO_DEVICE_ID_JOYPAD_Y; break;
                                case RETRO_DEVICE_ID_JOYPAD_Y: button_id = RETRO_DEVICE_ID_JOYPAD_X; break;
                                default: break;
                            }
                        }
                        if (joypadStates[binding.port] & (1 << button_id))
                            return true;
                    }
                    break;

                case LIGHTGUN:
                    if (binding.port < NUM_INPUT_PORTS && lightgunStates[binding.port] & (1 << binding.id))
                        return true;
                    break;

                case ANALOG:
                    if (binding.port < NUM_INPUT_PORTS && binding.id < 8 && (binding.id % 2 == 0 ? analogStates[binding.port][binding.id / 2] < -JAXIS_THRESHOLD : analogStates[binding.port][binding.id / 2] > JAXIS_THRESHOLD))
                        return true;
                    break;

                case MOUSE:
                    if (binding.port < NUM_INPUT_PORTS && mouseStates[binding.port] & (1 << binding.id))
                        return true;
                    break;
            }

            ++mapping_index;
            mapping = customMapping;
        }

        return false;
    }

    void updateButtonStates()
    {
        std::memcpy(buttonStatesOld, buttonStates, sizeof buttonStates);
        for (uint8_t i = 0; i < NUM_BUTTONCODES; ++i)
            buttonStates[i] = getMappedState<false, false>(i);
    }

    void updateDir4()
    {
        /* Check for dead keys */
        if ((buttonStates[Input::Down] && buttonStates[Input::Up]) || (buttonStates[Input::Left] && buttonStates[Input::Right]))
        {
            dir4 = Input::None;
            return;
        }

        if (dir4Old != Input::None)
        {
            /* Check if prev still pressed */
            if (buttonStates[dir4Old])
            {
                for (size_t i = 0; i < 3; ++i)
                {
                    uint8_t other = otherDirs[BUTTONCODE_TO_DIRINDEX(dir4Old)][i];

                    if (!buttonStates[other])
                        continue;

                    dir4 = other;
                    return;
                }
            }
        }

        for (size_t i = 0; i < 4; ++i)
        {
            if (!buttonStates[DIRINDEX_TO_BUTTONCODE(i)])
                continue;

            dir4 = dir4Old = DIRINDEX_TO_BUTTONCODE(i);
            return;
        }

        dir4 = dir4Old = Input::None;
    }

    void updateDir8()
    {
        static const uint8_t combos[4][4] =
        {
            { 2, 1, 3, 0 },
            { 1, 4, 0, 7 },
            { 3, 0, 6, 9 },
            { 0, 7, 9, 8 },
        };

        dir8 = 0;

        for (size_t i = 0; i < 4; ++i)
        {
            if (!buttonStates[DIRINDEX_TO_BUTTONCODE(i)])
                continue;

            for (size_t j = 0; j < 3; ++j)
            {
                uint8_t other = otherDirs[i][j];

                if (!buttonStates[other])
                    continue;

                dir8 = combos[i][BUTTONCODE_TO_DIRINDEX(other)];
                return;
            }

            dir8 = combos[i][i];
            return;
        }
    }

    void updateRawKeyStates()
    {
        std::memcpy(rawKeyStatesOld, rawKeyStates, sizeof rawKeyStates);
        for (uint16_t i = 0; i < NUM_SCANCODES; ++i)
            rawKeyStates[i] = keyboardStates[scancodeToRetrok[i]] || getMappedState<true, false>(i);
    }

    void updateRawButtonStates()
    {
        std::memcpy(rawButtonStatesOld, rawButtonStates, sizeof rawButtonStates);
        for (uint8_t i = 0; i < NUM_CONTROLLER_BUTTONS; ++i)
            rawButtonStates[i] = getMappedState<false, true>(i);
    }

    void updateRepeat()
    {
        for (uint8_t i = 0; i < NUM_BUTTONCODES; ++i)
        {
            /* Check for new repeating button */
            if (i != Input::None && buttonStates[i] && !buttonStatesOld[i])
            {
                repeating = i;
                repeatCount = 0;
                repeatTime = shState->runTime();
                return;
            }
        }

        /* Check if repeating button still pressed */
        if (repeating != Input::None && buttonStates[repeating])
        {
            ++repeatCount;
            return;
        }

        repeating = Input::None;
    }

    void updateRawRepeat()
    {
        for (uint16_t i = 0; i < NUM_SCANCODES; ++i)
        {
            /* Check for new repeating key */
            if (rawKeyStates[i] && !rawKeyStatesOld[i])
            {
                rawRepeating = i;
                rawRepeatCount = 0;
                rawRepeatTime = shState->runTime();
                return;
            }
        }

        /* Check if repeating key still pressed */
        if (rawRepeating != (uint16_t)-1 && rawKeyStates[rawRepeating])
        {
            ++rawRepeatCount;
            return;
        }

        rawRepeating = -1;
    }

    void updateButtonRepeat()
    {
        for (uint8_t i = 0; i < NUM_CONTROLLER_BUTTONS; ++i)
        {
            /* Check for new repeating controller button */
            if (rawButtonStates[i] && !rawButtonStatesOld[i])
            {
                buttonRepeating = i;
                buttonRepeatCount = 0;
                buttonRepeatTime = shState->runTime();
                return;
            }
        }

        /* Check if repeating controller button still pressed */
        if (buttonRepeating != (uint8_t)-1 && rawButtonStates[buttonRepeating])
        {
            ++buttonRepeatCount;
            return;
        }

        buttonRepeating = -1;
    }

    bool getState(int button)
    {
        if (button < 0 || button >= NUM_BUTTONCODES)
            return false;
        return buttonStates[button];
    }

    bool getStateOld(int button)
    {
        if (button < 0 || button >= NUM_BUTTONCODES)
            return false;
        return buttonStatesOld[button];
    }

    bool isRepeat(int button)
    {
        return getState(button) && repeating == button;
    }

    bool getRawState(int button, bool isVKey)
    {
        if (button < 0 || button >= (isVKey ? NUM_VKEYS : NUM_SCANCODES))
            return false;
        if (!isVKey)
            return rawKeyStates[button];
        switch (button)
        {
            case 0x10:
                return getState(Input::Shift);
            case 0x11:
                return getState(Input::Ctrl);
            case 0x12:
                return getState(Input::Alt);
            case 0x1:
                return getState(Input::MouseLeft);
            case 0x2:
                return getState(Input::MouseRight);
            case 0x4:
                return getState(Input::MouseMiddle);
            default:
                return rawKeyStates[vKeyToScancode[button]];
        }
    }

    bool getRawStateOld(int button, bool isVKey)
    {
        if (button < 0 || button >= (isVKey ? NUM_VKEYS : NUM_SCANCODES))
            return false;
        if (!isVKey)
            return rawKeyStatesOld[button];
        switch (button)
        {
            case 0x10:
                return getStateOld(Input::Shift);
            case 0x11:
                return getStateOld(Input::Ctrl);
            case 0x12:
                return getStateOld(Input::Alt);
            case 0x1:
                return getStateOld(Input::MouseLeft);
            case 0x2:
                return getStateOld(Input::MouseRight);
            case 0x4:
                return getStateOld(Input::MouseMiddle);
            default:
                return rawKeyStatesOld[vKeyToScancode[button]];
        }
    }

    bool isRawRepeat(int button, bool isVKey)
    {
        if (!getRawState(button, isVKey))
            return false;
        if (!isVKey)
            return rawRepeating == button;
        switch (button)
        {
            case 0x10:
                return isRepeat(Input::Shift);
            case 0x11:
                return isRepeat(Input::Ctrl);
            case 0x12:
                return isRepeat(Input::Alt);
            case 0x1:
                return isRepeat(Input::MouseLeft);
            case 0x2:
                return isRepeat(Input::MouseRight);
            case 0x4:
                return isRepeat(Input::MouseMiddle);
            default:
                return rawRepeating == vKeyToScancode[button];
        }
    }

    bool getControllerState(int button)
    {
        if (button < 0 || button >= NUM_CONTROLLER_BUTTONS)
            return false;
        return rawButtonStates[button];
    }

    bool getControllerStateOld(int button)
    {
        if (button < 0 || button >= NUM_CONTROLLER_BUTTONS)
            return false;
        return rawButtonStatesOld[button];
    }

    bool isControllerRepeat(int button)
    {
        return getControllerState(button) && buttonRepeating == button;
    }
};

Input::Input()
{
    p = new InputPrivate();
}

Input::~Input()
{
    delete p;
}

void Input::recalcRepeat(unsigned int fps)
{

}

double Input::getDelta()
{
    return shState->runTime() - p->last_update;
}

void Input::update()
{
    mkxp_retro::input_poll();
    mkxp_retro::input_polled = true;
    p->updateJoypad();
    p->updateLightgun();
    p->updateAnalog();
    p->updateMouse();
    p->updateKeyboard();
    p->updateButtonStates();
    p->updateDir4();
    p->updateDir8();
    p->updateRawKeyStates();
    p->updateRawButtonStates();
    p->updateRepeat();
    p->updateRawRepeat();
    p->updateButtonRepeat();
    p->last_update = shState->runTime();
}

bool Input::isPressed(int button)
{
    return p->getState(button);
}

bool Input::isTriggered(int button)
{
    return p->getState(button) && !p->getStateOld(button);
}

bool Input::isReleased(int button)
{
    return p->getStateOld(button) && !p->getState(button);
}

bool Input::isRepeated(int button)
{
    int frame_rate = shState->graphics().getFrameRate();
    return p->isRepeat(button) && (p->repeatCount == 0 || (p->repeatCount >= (size_t)std::ceil(REPEAT_START * frame_rate) && (p->repeatCount + 1) % (size_t)std::ceil(REPEAT_DELAY * frame_rate) == 0));
}

unsigned int Input::count(int button)
{
    return p->isRepeat(button) ? p->repeatCount : 0;
}

double Input::repeatTime(int button)
{
    return p->isRepeat(button) ? shState->runTime() - p->repeatTime : 0;
}

bool Input::isPressedEx(int button, bool isVKey)
{
    return p->getRawState(button, isVKey);
}

bool Input::isTriggeredEx(int button, bool isVKey)
{
    return p->getRawState(button, isVKey) && !p->getRawStateOld(button, isVKey);
}

bool Input::isReleasedEx(int button, bool isVKey)
{
    return p->getRawStateOld(button, isVKey) && !p->getRawState(button, isVKey);
}

bool Input::isRepeatedEx(int button, bool isVKey)
{
    int frame_rate = shState->graphics().getFrameRate();
    return p->isRawRepeat(button, isVKey) && (p->rawRepeatCount == 0 || (p->rawRepeatCount >= (size_t)std::ceil(REPEAT_START * frame_rate) && (p->rawRepeatCount + 1) % (size_t)std::ceil(REPEAT_DELAY * frame_rate) == 0));
}

unsigned int Input::repeatcount(int button, bool isVKey)
{
    return p->isRawRepeat(button, isVKey) ? p->rawRepeatCount : 0;
}

double Input::repeatTimeEx(int button, bool isVKey)
{
    return p->isRawRepeat(button, isVKey) ? shState->runTime() - p->rawRepeatTime : 0;
}

bool Input::controllerIsPressedEx(int button)
{
    return p->getControllerState(button);
}

bool Input::controllerIsTriggeredEx(int button)
{
    return p->getControllerState(button) && !p->getControllerStateOld(button);
}

bool Input::controllerIsReleasedEx(int button)
{
    return p->getControllerStateOld(button) && !p->getControllerState(button);
}

bool Input::controllerIsRepeatedEx(int button)
{
    int frame_rate = shState->graphics().getFrameRate();
    return p->isControllerRepeat(button) && (p->buttonRepeatCount == 0 || (p->buttonRepeatCount >= (size_t)std::ceil(REPEAT_START * frame_rate) && (p->buttonRepeatCount + 1) % (size_t)std::ceil(REPEAT_DELAY * frame_rate) == 0));
}

unsigned int Input::controllerRepeatcount(int button)
{
    return p->isControllerRepeat(button) ? p->buttonRepeatCount : 0;
}

double Input::controllerRepeatTimeEx(int button)
{
    return p->isControllerRepeat(button) ? shState->runTime() - p->buttonRepeatTime : 0;
}

uint8_t *Input::rawKeyStates()
{
    return p->rawKeyStates;
}

unsigned int Input::rawKeyStatesLength()
{
    return NUM_SCANCODES;
}

uint8_t *Input::rawButtonStates()
{
    return p->rawButtonStates;
}

unsigned int Input::rawButtonStatesLength()
{
    return NUM_CONTROLLER_BUTTONS;
}

const int16_t *Input::rawAxes()
{
    if (shState->config().enableRetroPadControllerBindings)
        return p->analogStates[0];

    static const int16_t zeros[sizeof p->analogStates[0] / sizeof *p->analogStates[0]] = {};
    return zeros;
}

unsigned int Input::rawAxesLength()
{
    return sizeof p->analogStates[0] / sizeof *p->analogStates[0];
}

short Input::getControllerAxisValue(SDL_GameControllerAxis axis)
{
    if (axis < 0 || (uint32_t)axis >= rawAxesLength())
        return 0;

    return rawAxes()[axis];
}

int Input::dir4Value()
{
    return p->dir4;
}

int Input::dir8Value()
{
    return p->dir8;
}

int Input::mouseX()
{
    uint16_t x = clamp(p->mouseX, (int16_t)-32767, (int16_t)32767);
    x += 32767;
    return (int)std::lround(((float)x / 65534.0f) * shState->graphics().width());
}

int Input::mouseY()
{
    uint16_t y = clamp(p->mouseY, (int16_t)-32767, (int16_t)32767);
    y += 32767;
    return (int)std::lround(((float)y / 65534.0f) * shState->graphics().height());
}

int Input::scrollV()
{
    return (int)p->scrollV;
}

bool Input::mouseInWindow()
{
    return p->mouseInWindow;
}

bool Input::getControllerConnected()
{
    return true;
}

const char *Input::getControllerName()
{
    return "RetroPad";
}

int Input::getControllerPowerLevel()
{
    return (int)SDL_JOYSTICK_POWER_UNKNOWN;
}

bool Input::getTextInputMode()
{
    return p->textInputMode;
}

void Input::setTextInputMode(bool mode)
{
    p->textInputMode = mode;
    p->textInputBuffer.clear();
}

const char *Input::getText()
{
    return p->textInputBuffer.c_str();
}

void Input::clearText()
{
    p->textInputBuffer.clear();
}

std::string Input::getClipboardText()
{
    return {};
}

void Input::setClipboardText(const char *text)
{

}
