/*
** core-options.h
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

#ifndef MKXPZ_CORE_OPTIONS_H
#define MKXPZ_CORE_OPTIONS_H

#include <libretro.h>

static const struct retro_core_option_v2_category core_option_categories[] = {
    {
        "runtime",
        "Runtime",
        "Configure the execution environment for games.",
    },
    {
        "video",
        "Video",
        "Configure the game engine's graphics.",
    },
    {
        "audio",
        "Audio",
        "Configure the game engine's sound.",
    },
    {
        "text",
        "Text",
        "Configure fonts and how text is rendered on the screen.",
    },
    {
        "input",
        "Input",
        "Configure how the game engine interacts with the mouse, keyboard and game controllers.",
    },
    {
        "button",
        "Button Bindings",
        "Choose the RetroPad inputs that are mapped to each RGSS button.",
    },
    {
        "scancode",
        "Scancode Bindings",
        "Choose the RetroPad inputs that are mapped to each keyboard key.",
    },
    {
        "controller",
        "Controller Bindings",
        "Choose the RetroPad inputs that are mapped to each controller button.",
    },
    {
        "preload",
        "Preload Scripts",
        "Choose preload scripts to load on game startup. More preload scripts may be added to the mkxp-z/Scripts/Preload subdirectory of the libretro system directory.",
    },
    {
        "postload",
        "Postload Scripts",
        "Choose postload scripts to load on game startup. More postload scripts may be added to the mkxp-z/Scripts/Postload subdirectory of the libretro system directory.",
    },
    {
        nullptr,
        nullptr,
        nullptr,
    },
};

#define BUTTON_OPTIONS \
    {"button-13", "Same as Input::C"}, \
    {"button-12", "Same as Input::B"}, \
    {"button-11", "Same as Input::A"}, \
    {"button-14", "Same as Input::X"}, \
    {"button-15", "Same as Input::Y"}, \
    {"button-16", "Same as Input::Z"}, \
    {"button-17", "Same as Input::L"}, \
    {"button-18", "Same as Input::R"}, \
    {"button-21", "Same as Input::SHIFT"}, \
    {"button-22", "Same as Input::CTRL"}, \
    {"button-23", "Same as Input::ALT"}, \
    {"button-25", "Same as Input::F5"}, \
    {"button-26", "Same as Input::F6"}, \
    {"button-27", "Same as Input::F7"}, \
    {"button-28", "Same as Input::F8"}, \
    {"button-29", "Same as Input::F9"}, \
    {"button-38", "Same as Input::MOUSELEFT"}, \
    {"button-39", "Same as Input::MOUSEMIDDLE"}, \
    {"button-40", "Same as Input::MOUSERIGHT"}, \
    {"button-41", "Same as Input::MOUSEX1"}, \
    {"button-42", "Same as Input::MOUSEX2"}, \
    {"button-2", "Same as Input::DOWN"}, \
    {"button-4", "Same as Input::LEFT"}, \
    {"button-6", "Same as Input::RIGHT"}, \
    {"button-8", "Same as Input::UP"}, \

#define RETROPAD_OPTIONS \
    {"joypad-8-0", "A on Port 1"}, \
    {"joypad-0-0", "B on Port 1"}, \
    {"joypad-9-0", "X on Port 1"}, \
    {"joypad-1-0", "Y on Port 1"}, \
    {"joypad-10-0", "L1 on Port 1"}, \
    {"joypad-11-0", "R1 on Port 1"}, \
    {"joypad-12-0", "L2 on Port 1"}, \
    {"joypad-13-0", "R2 on Port 1"}, \
    {"joypad-14-0", "L3 on Port 1"}, \
    {"joypad-15-0", "R3 on Port 1"}, \
    {"joypad-2-0", "Select on Port 1"}, \
    {"joypad-3-0", "Start on Port 1"}, \
    {"joypad-4-0", "Up on Port 1"}, \
    {"joypad-5-0", "Down on Port 1"}, \
    {"joypad-6-0", "Left on Port 1"}, \
    {"joypad-7-0", "Right on Port 1"}, \
    {"lightgun-2-0", "Gun Trigger on Port 1"}, \
    {"lightgun-16-0", "Gun Reload on Port 1"}, \
    {"lightgun-3-0", "Gun A on Port 1"}, \
    {"lightgun-4-0", "Gun B on Port 1"}, \
    {"lightgun-8-0", "Gun C on Port 1"}, \
    {"lightgun-7-0", "Gun Select on Port 1"}, \
    {"lightgun-6-0", "Gun Start on Port 1"}, \
    {"lightgun-9-0", "Gun Up on Port 1"}, \
    {"lightgun-10-0", "Gun Down on Port 1"}, \
    {"lightgun-11-0", "Gun Left on Port 1"}, \
    {"lightgun-12-0", "Gun Right on Port 1"}, \
    {"analog-2-0", "Left Stick Up on Port 1"}, \
    {"analog-3-0", "Left Stick Down on Port 1"}, \
    {"analog-0-0", "Left Stick Left on Port 1"}, \
    {"analog-1-0", "Left Stick Right on Port 1"}, \
    {"analog-6-0", "Right Stick Up on Port 1"}, \
    {"analog-7-0", "Right Stick Down on Port 1"}, \
    {"analog-4-0", "Right Stick Left on Port 1"}, \
    {"analog-5-0", "Right Stick Right on Port 1"}, \
    {"mouse-2-0", "Primary Mouse Button on Port 1"}, \
    {"mouse-3-0", "Secondary Mouse Button on Port 1"}, \
    {"mouse-6-0", "Middle Mouse Button on Port 1"}, \
    {"mouse-9-0", "Mouse Button 4 on Port 1"}, \
    {"mouse-10-0", "Mouse Button 5 on Port 1"}, \
    {"joypad-8-1", "A on Port 2"}, \
    {"joypad-0-1", "B on Port 2"}, \
    {"joypad-9-1", "X on Port 2"}, \
    {"joypad-1-1", "Y on Port 2"}, \
    {"joypad-10-1", "L1 on Port 2"}, \
    {"joypad-11-1", "R1 on Port 2"}, \
    {"joypad-12-1", "L2 on Port 2"}, \
    {"joypad-13-1", "R2 on Port 2"}, \
    {"joypad-14-1", "L3 on Port 2"}, \
    {"joypad-15-1", "R3 on Port 2"}, \
    {"joypad-2-1", "Select on Port 2"}, \
    {"joypad-3-1", "Start on Port 2"}, \
    {"joypad-4-1", "Up on Port 2"}, \
    {"joypad-5-1", "Down on Port 2"}, \
    {"joypad-6-1", "Left on Port 2"}, \
    {"joypad-7-1", "Right on Port 2"}, \
    {"lightgun-2-1", "Gun Trigger on Port 2"}, \
    {"lightgun-16-1", "Gun Reload on Port 2"}, \
    {"lightgun-3-1", "Gun A on Port 2"}, \
    {"lightgun-4-1", "Gun B on Port 2"}, \
    {"lightgun-8-1", "Gun C on Port 2"}, \
    {"lightgun-7-1", "Gun Select on Port 2"}, \
    {"lightgun-6-1", "Gun Start on Port 2"}, \
    {"lightgun-9-1", "Gun Up on Port 2"}, \
    {"lightgun-10-1", "Gun Down on Port 2"}, \
    {"lightgun-11-1", "Gun Left on Port 2"}, \
    {"lightgun-12-1", "Gun Right on Port 2"}, \
    {"analog-2-1", "Left Stick Up on Port 2"}, \
    {"analog-3-1", "Left Stick Down on Port 2"}, \
    {"analog-0-1", "Left Stick Left on Port 2"}, \
    {"analog-1-1", "Left Stick Right on Port 2"}, \
    {"analog-6-1", "Right Stick Up on Port 2"}, \
    {"analog-7-1", "Right Stick Down on Port 2"}, \
    {"analog-4-1", "Right Stick Left on Port 2"}, \
    {"analog-5-1", "Right Stick Right on Port 2"}, \
    {"mouse-2-1", "Primary Mouse Button on Port 2"}, \
    {"mouse-3-1", "Secondary Mouse Button on Port 2"}, \
    {"mouse-6-1", "Middle Mouse Button on Port 2"}, \
    {"mouse-9-1", "Mouse Button 4 on Port 2"}, \
    {"mouse-10-1", "Mouse Button 5 on Port 2"}, \

static const struct retro_core_option_v2_definition core_option_definitions[] = {
    {
        "mkxp-z_rgssVersion",
        "RGSS Version",
        nullptr,
        (
            "Specify the RGSS version to run under."
            " By default, mkxp will try to guess the required version"
            " based on the game files."
            " If this fails, the version defaults to 1."
            " Changes will take effect after the core is reset."
        ),
        nullptr,
        "runtime",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"default", "Default"},
            {"1", "1 (RPG Maker XP)"},
            {"2", "2 (RPG Maker VX)"},
            {"3", "3 (RPG Maker VX Ace)"},
            {nullptr, nullptr},
        },
        "inherit",
    },
    {
        "mkxp-z_saveStateSize",
        "Save State Size",
        nullptr,
        (
            "Maximum size of each save state, in mebibytes."
            " If the game uses more than this much memory, save state creation will fail."
            " Changes to this setting will not take effect until the core is unloaded."
        ),
        nullptr,
        "runtime",
        {
            {"64", "64"},
            {"66", "66"},
            {"68", "68"},
            {"70", "70"},
            {"72", "72"},
            {"74", "74"},
            {"76", "76"},
            {"78", "78"},
            {"80", "80"},
            {"82", "82"},
            {"84", "84"},
            {"86", "86"},
            {"88", "88"},
            {"90", "90"},
            {"92", "92"},
            {"94", "94"},
            {"96", "96"},
            {"98", "98"},
            {"100", "100"},
            {"102", "102"},
            {"104", "104"},
            {"106", "106"},
            {"108", "108"},
            {"110", "110"},
            {"112", "112"},
            {"114", "114"},
            {"116", "116"},
            {"118", "118"},
            {"120", "120"},
            {"122", "122"},
            {"124", "124"},
            {"126", "126"},
            {"128", "128"},
            {"132", "132"},
            {"136", "136"},
            {"140", "140"},
            {"144", "144"},
            {"148", "148"},
            {"152", "152"},
            {"156", "156"},
            {"160", "160"},
            {"164", "164"},
            {"168", "168"},
            {"172", "172"},
            {"176", "176"},
            {"180", "180"},
            {"184", "184"},
            {"188", "188"},
            {"192", "192"},
            {"196", "196"},
            {"200", "200"},
            {"204", "204"},
            {"208", "208"},
            {"212", "212"},
            {"216", "216"},
            {"220", "220"},
            {"224", "224"},
            {"228", "228"},
            {"232", "232"},
            {"236", "236"},
            {"240", "240"},
            {"244", "244"},
            {"248", "248"},
            {"252", "252"},
            {"256", "256"},
            {"264", "264"},
            {"272", "272"},
            {"280", "280"},
            {"288", "288"},
            {"296", "296"},
            {"304", "304"},
            {"312", "312"},
            {"320", "320"},
            {"328", "328"},
            {"336", "336"},
            {"344", "344"},
            {"352", "352"},
            {"360", "360"},
            {"368", "368"},
            {"376", "376"},
            {"384", "384"},
            {"392", "392"},
            {"400", "400"},
            {"408", "408"},
            {"416", "416"},
            {"424", "424"},
            {"432", "432"},
            {"440", "440"},
            {"448", "448"},
            {"456", "456"},
            {"464", "464"},
            {"472", "472"},
            {"480", "480"},
            {"488", "488"},
            {"496", "496"},
            {"504", "504"},
            {"512", "512"},
            {"544", "544"},
            {"576", "576"},
            {"608", "608"},
            {"640", "640"},
            {"672", "672"},
            {"704", "704"},
            {"736", "736"},
            {"768", "768"},
            {"800", "800"},
            {"832", "832"},
            {"864", "864"},
            {"896", "896"},
            {"928", "928"},
            {"960", "960"},
            {"992", "992"},
            {"1024", "1024"},
            {"1152", "1152"},
            {"1280", "1280"},
            {"1408", "1408"},
            {"1536", "1536"},
            {"1664", "1664"},
            {"1792", "1792"},
            {"1920", "1920"},
            {"2048", "2048"},
            {"2560", "2560"},
            {"3072", "3072"},
            {"3584", "3584"},
            {"4096", "4096"},
            {nullptr, nullptr},
        },
        "100",
    },
    {
        "mkxp-z_debug",
        "Debug",
        nullptr,
        (
            "Launch the game in debug mode."
            " Changes will take effect after the core is reset."
        ),
        nullptr,
        "runtime",
        {
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "disabled",
    },
    {
        "mkxp-z_battleTest",
        "Battle Test",
        nullptr,
        (
            "Launch the game in battle test mode."
            " Changes will take effect after the core is reset."
        ),
        nullptr,
        "runtime",
        {
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "disabled",
    },
    {
        "mkxp-z_frameSkip",
        "Frame Skip",
        nullptr,
        (
            "Skip (don't draw) frames when behind."
        ),
        nullptr,
        "video",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "disabled",
    },
    {
        "mkxp-z_subImageFix",
        "Subimage Fix",
        nullptr,
        (
            "Work around buggy graphics drivers which don't"
            " properly synchronize texture access, most"
            " apparent when text doesn't show up or the map"
            " tileset doesn't render at all."
            " (default: enabled on systems using OpenGL ES and on Nintendo Switch, disabled on other systems)"
        ),
        nullptr,
        "video",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_enableBlitting",
        "Framebuffer Blitting",
        nullptr,
        (
            "Enable framebuffer blitting if the driver is"
            " capable of it. Some drivers carry buggy"
            " implementations of this functionality, so"
            " disabling it can be used as a workaround."
            " (default: disabled on Windows, enabled on other systems)"
        ),
        nullptr,
        "video",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_textureSync",
        "Texture Synchronization",
        nullptr,
        (
            "Controls how often GPU textures are copied to CPU memory."
            " Eager synchronization is less likely to cause graphical issues but may cause performance problems in some games."
            " Lazy synchronization is faster but may or may not,"
            " depending on which libretro frontend you're using and what version of it you're using,"
            " cause graphical artifacts when performing certain operations,"
            " such as toggling fullscreen or, on Android, opening the app switcher."
            " (default: lazy)"
        ),
        nullptr,
        "video",
        {
            {"default", "Default"},
            {"eager", "Eager"},
            {"lazy", "Lazy"},
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_threadedAudio",
        "Threaded Audio",
        nullptr,
        (
            "Use a worker thread for rendering the audio instead of"
            " rendering in the main thread, if possible. Reduces audio"
            " crackling, especially on systems with slow file system"
            " access speed. Changes to this setting will not take effect"
            " until the game is closed."
        ),
        nullptr,
        "audio",
        {
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "enabled",
    },
    {
        "mkxp-z_midiChorus",
        "MIDI Chorus",
        nullptr,
        (
            "Activate \"chorus\" effect for midi playback."
        ),
        nullptr,
        "audio",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "inherit",
    },
    {
        "mkxp-z_midiReverb",
        "MIDI Reverb",
        nullptr,
        (
            "Activate \"reverb\" effect for midi playback."
        ),
        nullptr,
        "audio",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "inherit",
    },
    {
        "mkxp-z_SESourceCount",
        "SE Source Count",
        nullptr,
        (
            "Number of OpenAL sources to allocate for SE playback."
            " If there are a lot of sounds playing at the same time"
            " and audibly cutting each other off, try increasing"
            " this number."
            " Changes will take effect after the core is reset."
            " (if this value is also set in the game's mkxp.json,"
            " the maximum of the value set here and the value in"
            " mkxp.json will be used)"
        ),
        nullptr,
        "audio",
        {
            {"6", "6"},
            {"7", "7"},
            {"8", "8"},
            {"9", "9"},
            {"10", "10"},
            {"11", "11"},
            {"12", "12"},
            {"13", "13"},
            {"14", "14"},
            {"15", "15"},
            {"16", "16"},
            {"17", "17"},
            {"18", "18"},
            {"19", "19"},
            {"20", "20"},
            {"21", "21"},
            {"22", "22"},
            {"23", "23"},
            {"24", "24"},
            {"25", "25"},
            {"26", "26"},
            {"27", "27"},
            {"28", "28"},
            {"29", "29"},
            {"30", "30"},
            {"31", "31"},
            {"32", "32"},
            {"33", "33"},
            {"34", "34"},
            {"35", "35"},
            {"36", "36"},
            {"37", "37"},
            {"38", "38"},
            {"39", "39"},
            {"40", "40"},
            {"41", "41"},
            {"42", "42"},
            {"43", "43"},
            {"44", "44"},
            {"45", "45"},
            {"46", "46"},
            {"47", "47"},
            {"48", "48"},
            {"49", "49"},
            {"50", "50"},
            {"51", "51"},
            {"52", "52"},
            {"53", "53"},
            {"54", "54"},
            {"55", "55"},
            {"56", "56"},
            {"57", "57"},
            {"58", "58"},
            {"59", "59"},
            {"60", "60"},
            {"61", "61"},
            {"62", "62"},
            {"63", "63"},
            {"64", "64"},
            {nullptr, nullptr},
        },
        "6",
    },
    {
        "mkxp-z_fontScale",
        "Font Scale",
        nullptr,
        (

            "Scales the sizes of all fonts."
            " If you think text tends to be too large or too small,"
            " try fiddling with this."
            " (if this value is also set in the game's mkxp.json,"
            " the product of the value set here and the value in"
            " mkxp.json will be used)"
        ),
        nullptr,
        "text",
        {
            {"0.75", "0.75"},
            {"0.75625", "0.75625"},
            {"0.7625", "0.7625"},
            {"0.76875", "0.76875"},
            {"0.775", "0.775"},
            {"0.78125", "0.78125"},
            {"0.7875", "0.7875"},
            {"0.79375", "0.79375"},
            {"0.8", "0.8"},
            {"0.80625", "0.80625"},
            {"0.8125", "0.8125"},
            {"0.81875", "0.81875"},
            {"0.825", "0.825"},
            {"0.83125", "0.83125"},
            {"0.8375", "0.8375"},
            {"0.84375", "0.84375"},
            {"0.85", "0.85"},
            {"0.85625", "0.85625"},
            {"0.8625", "0.8625"},
            {"0.86875", "0.86875"},
            {"0.875", "0.875"},
            {"0.88125", "0.88125"},
            {"0.8875", "0.8875"},
            {"0.89375", "0.89375"},
            {"0.9", "0.9"},
            {"0.90625", "0.90625"},
            {"0.9125", "0.9125"},
            {"0.91875", "0.91875"},
            {"0.925", "0.925"},
            {"0.93125", "0.93125"},
            {"0.9375", "0.9375"},
            {"0.94375", "0.94375"},
            {"0.95", "0.95"},
            {"0.95625", "0.95625"},
            {"0.9625", "0.9625"},
            {"0.96875", "0.96875"},
            {"0.975", "0.975"},
            {"0.98125", "0.98125"},
            {"0.9875", "0.9875"},
            {"0.99375", "0.99375"},
            {"1.0", "1.0"},
            {"1.00625", "1.00625"},
            {"1.0125", "1.0125"},
            {"1.01875", "1.01875"},
            {"1.025", "1.025"},
            {"1.03125", "1.03125"},
            {"1.0375", "1.0375"},
            {"1.04375", "1.04375"},
            {"1.05", "1.05"},
            {"1.05625", "1.05625"},
            {"1.0625", "1.0625"},
            {"1.06875", "1.06875"},
            {"1.075", "1.075"},
            {"1.08125", "1.08125"},
            {"1.0875", "1.0875"},
            {"1.09375", "1.09375"},
            {"1.1", "1.1"},
            {"1.10625", "1.10625"},
            {"1.1125", "1.1125"},
            {"1.11875", "1.11875"},
            {"1.125", "1.125"},
            {"1.13125", "1.13125"},
            {"1.1375", "1.1375"},
            {"1.14375", "1.14375"},
            {"1.15", "1.15"},
            {"1.15625", "1.15625"},
            {"1.1625", "1.1625"},
            {"1.16875", "1.16875"},
            {"1.175", "1.175"},
            {"1.18125", "1.18125"},
            {"1.1875", "1.1875"},
            {"1.19375", "1.19375"},
            {"1.2", "1.2"},
            {"1.20625", "1.20625"},
            {"1.2125", "1.2125"},
            {"1.21875", "1.21875"},
            {"1.225", "1.225"},
            {"1.23125", "1.23125"},
            {"1.2375", "1.2375"},
            {"1.24375", "1.24375"},
            {"1.25", "1.25"},
            {nullptr, nullptr},
        },
        "1.0",
    },
    {
        "mkxp-z_fontKerning",
        "Kerning",
        nullptr,
        (
            "Kerning adjusts the spacing between individual letters or characters."
            " Enabling it generally looks nicer, but RGSS doesn't use it,"
            " so disabling it should make text appearance more accurate."
            " (default: enabled)"
        ),
        nullptr,
        "text",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "inherit",
    },
    {
        "mkxp-z_fontHinting",
        "Font Hinting",
        nullptr,
        (
            "Hinting adjusts the rendering of individual letters or characters."
            " Enabling it may look nicer (especially on low-resolution displays), but"
            " RGSS doesn't use it, so disabling it should make text appearance more"
            " accurate. Documentation can be found at:"
            " https://pysdl2.readthedocs.io/en/latest/modules/sdl2_sdlttf.html#sdl2.sdlttf.TTF_HINTING_NORMAL"
            " (default: 3)"
        ),
        nullptr,
        "text",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"default", "Default"},
            {"0", "0 (Normal)"},
            {"1", "1 (Light)"},
            {"2", "2 (Mono)"},
            {"3", "3 (None)"},
            {nullptr, nullptr},
        },
        "inherit",
    },
    {
        "mkxp-z_fontHeightReporting",
        "Font Height Reporting",
        nullptr,
        (
            "Controls the algorithm for reporting the height of rendered text."
            " 0: Nominal (TTF_FontHeight); matches RGSS behavior; may cut off bottoms of some characters."
            " 1: Rendered (TTF_SizeUTF8); deviates from RGSS; may look better."
            " (default: 0)"
        ),
        nullptr,
        "text",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"default", "Default"},
            {"0", "0 (Nominal)"},
            {"1", "1 (Rendered)"},
            {nullptr, nullptr},
        },
        "inherit",
    },
    {
        "mkxp-z_fontOutlineCrop",
        "Outline Crop",
        nullptr,
        (
            "Crops top row and left column of text that has an outline."
            " Disabling it generally looks nicer, but RGSS enables it, so enabling it"
            " should make text appearance more accurate."
            " (default: enabled)"
        ),
        nullptr,
        "text",
        {
            {"inherit", "Inherit from mkxp.json"},
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "inherit",
    },
    {
        "mkxp-z_loadFontsIntoMemory",
        "Load Fonts Into Memory",
        nullptr,
        (
            "When loading a font, load the entire font file into memory instead of using a file handle."
            " This improves text rendering performance on systems with extremely slow file system access speed"
            " at the cost of higher memory usage."
            " (default: enabled on Emscripten, disabled on other platforms)"
        ),
        nullptr,
        "text",
        {
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_swapButtons",
        "Swap A and B Buttons",
        nullptr,
        (
            "If enabled, the A and B buttons on the RetroPad will be swapped,"
            " and the X and Y buttons on the RetroPad will be swapped."
            " This can be useful if your libretro frontend gets your A and B buttons and X and Y buttons wrong."
            " (default: disabled)"
        ),
        nullptr,
        "input",
        {
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "disabled",
    },
    {
        "mkxp-z_enableRetroPadButtonBindings",
        "RetroPad Button Bindings",
        nullptr,
        (
            "Global toggle for the RetroPad button bindings."
            " If this option is disabled, the RetroPad will not control the RGSS buttons."
            " (default: enabled)"
        ),
        nullptr,
        "input",
        {
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_enableRetroPadKeyboardBindings",
        "RetroPad Keyboard Bindings",
        nullptr,
        (
            "Global toggle for the RetroPad keyboard bindings."
            " If this option is disabled, the RetroPad will not control the game engine's emulated keyboard."
            " (default: disabled)"
        ),
        nullptr,
        "input",
        {
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_enableRetroPadControllerBindings",
        "RetroPad Controller Bindings",
        nullptr,
        (
            "Global toggle for the RetroPad controller bindings."
            " If this option is disabled, the RetroPad will not control the game engine's emulated game controller."
            " (default: disabled)"
        ),
        nullptr,
        "input",
        {
            {"default", "Default"},
            {"enabled", "Enabled"},
            {"disabled", "Disabled"},
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-13",
        "Input::C Button Binding",
        "Input::C",
        "This button is typically used to perform an action. The stock RPG Maker runtimes bind this to the space key and return key on the keyboard. It is also bound to the C key on the keyboard in RPG Maker XP and the Z key on the keyboard in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (A on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-13-1",
        "Input::C Button Binding (2)",
        "Input::C (2)",
        "This button is typically used to perform an action. The stock RPG Maker runtimes bind this to the space key and return key on the keyboard. It is also bound to the C key on the keyboard in RPG Maker XP and the Z key on the keyboard in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-13-2",
        "Input::C Button Binding (3)",
        "Input::C (3)",
        "This button is typically used to perform an action. The stock RPG Maker runtimes bind this to the space key and return key on the keyboard. It is also bound to the C key on the keyboard in RPG Maker XP and the Z key on the keyboard in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-13-3",
        "Input::C Button Binding (4)",
        "Input::C (4)",
        "This button is typically used to perform an action. The stock RPG Maker runtimes bind this to the space key and return key on the keyboard. It is also bound to the C key on the keyboard in RPG Maker XP and the Z key on the keyboard in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-12",
        "Input::B Button Binding",
        "Input::B",
        "This button is typically used to cancel an action or open the menu. The stock RPG Maker runtimes bind this to the X key, escape key and number pad 0 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (B on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-12-1",
        "Input::B Button Binding (2)",
        "Input::B (2)",
        "This button is typically used to cancel an action or open the menu. The stock RPG Maker runtimes bind this to the X key, escape key and number pad 0 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-12-2",
        "Input::B Button Binding (3)",
        "Input::B (3)",
        "This button is typically used to cancel an action or open the menu. The stock RPG Maker runtimes bind this to the X key, escape key and number pad 0 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-12-3",
        "Input::B Button Binding (4)",
        "Input::B (4)",
        "This button is typically used to cancel an action or open the menu. The stock RPG Maker runtimes bind this to the X key, escape key and number pad 0 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-11",
        "Input::A Button Binding",
        "Input::A",
        "The stock RPG Maker runtimes bind this to the left shift key on the keyboard. In RPG Maker XP, it is also bound to the Z key on the keyboard, but not in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (X on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-11-1",
        "Input::A Button Binding (2)",
        "Input::A (2)",
        "The stock RPG Maker runtimes bind this to the left shift key on the keyboard. In RPG Maker XP, it is also bound to the Z key on the keyboard, but not in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-11-2",
        "Input::A Button Binding (3)",
        "Input::A (3)",
        "The stock RPG Maker runtimes bind this to the left shift key on the keyboard. In RPG Maker XP, it is also bound to the Z key on the keyboard, but not in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-11-3",
        "Input::A Button Binding (4)",
        "Input::A (4)",
        "The stock RPG Maker runtimes bind this to the left shift key on the keyboard. In RPG Maker XP, it is also bound to the Z key on the keyboard, but not in later versions.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-14",
        "Input::X Button Binding",
        "Input::X",
        "The stock RPG Maker runtimes bind this to the A key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Y on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-14-1",
        "Input::X Button Binding (2)",
        "Input::X (2)",
        "The stock RPG Maker runtimes bind this to the A key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-14-2",
        "Input::X Button Binding (3)",
        "Input::X (3)",
        "The stock RPG Maker runtimes bind this to the A key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-14-3",
        "Input::X Button Binding (4)",
        "Input::X (4)",
        "The stock RPG Maker runtimes bind this to the A key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-15",
        "Input::Y Button Binding",
        "Input::Y",
        "The stock RPG Maker runtimes bind this to the S key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (L3 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-15-1",
        "Input::Y Button Binding (2)",
        "Input::Y (2)",
        "The stock RPG Maker runtimes bind this to the S key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-15-2",
        "Input::Y Button Binding (3)",
        "Input::Y (3)",
        "The stock RPG Maker runtimes bind this to the S key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-15-3",
        "Input::Y Button Binding (4)",
        "Input::Y (4)",
        "The stock RPG Maker runtimes bind this to the S key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-16",
        "Input::Z Button Binding",
        "Input::Z",
        "The stock RPG Maker runtimes bind this to the D key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (R3 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-16-1",
        "Input::Z Button Binding (2)",
        "Input::Z (2)",
        "The stock RPG Maker runtimes bind this to the D key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-16-2",
        "Input::Z Button Binding (3)",
        "Input::Z (3)",
        "The stock RPG Maker runtimes bind this to the D key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-16-3",
        "Input::Z Button Binding (4)",
        "Input::Z (4)",
        "The stock RPG Maker runtimes bind this to the D key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-17",
        "Input::L Button Binding",
        "Input::L",
        "This button is typically used to navigate left in a menu. The stock RPG Maker runtimes bind this to the Q key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (L1 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-17-1",
        "Input::L Button Binding (2)",
        "Input::L (2)",
        "This button is typically used to navigate left in a menu. The stock RPG Maker runtimes bind this to the Q key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-17-2",
        "Input::L Button Binding (3)",
        "Input::L (3)",
        "This button is typically used to navigate left in a menu. The stock RPG Maker runtimes bind this to the Q key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-17-3",
        "Input::L Button Binding (4)",
        "Input::L (4)",
        "This button is typically used to navigate left in a menu. The stock RPG Maker runtimes bind this to the Q key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-18",
        "Input::R Button Binding",
        "Input::R",
        "This button is typically used to navigate right in a menu. The stock RPG Maker runtimes bind this to the W key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (R1 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-18-1",
        "Input::R Button Binding (2)",
        "Input::R (2)",
        "This button is typically used to navigate right in a menu. The stock RPG Maker runtimes bind this to the W key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-18-2",
        "Input::R Button Binding (3)",
        "Input::R (3)",
        "This button is typically used to navigate right in a menu. The stock RPG Maker runtimes bind this to the W key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-18-3",
        "Input::R Button Binding (4)",
        "Input::R (4)",
        "This button is typically used to navigate right in a menu. The stock RPG Maker runtimes bind this to the W key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-21",
        "Input::SHIFT Button Binding",
        "Input::SHIFT",
        "The stock RPG Maker runtimes bind this to the shift keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (R2 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-21-1",
        "Input::SHIFT Button Binding (2)",
        "Input::SHIFT (2)",
        "The stock RPG Maker runtimes bind this to the shift keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-21-2",
        "Input::SHIFT Button Binding (3)",
        "Input::SHIFT (3)",
        "The stock RPG Maker runtimes bind this to the shift keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-21-3",
        "Input::SHIFT Button Binding (4)",
        "Input::SHIFT (4)",
        "The stock RPG Maker runtimes bind this to the shift keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-22",
        "Input::CTRL Button Binding",
        "Input::CTRL",
        "The stock RPG Maker runtimes bind this to the control keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (L2 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-22-1",
        "Input::CTRL Button Binding (2)",
        "Input::CTRL (2)",
        "The stock RPG Maker runtimes bind this to the control keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-22-2",
        "Input::CTRL Button Binding (3)",
        "Input::CTRL (3)",
        "The stock RPG Maker runtimes bind this to the control keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-22-3",
        "Input::CTRL Button Binding (4)",
        "Input::CTRL (4)",
        "The stock RPG Maker runtimes bind this to the control keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-23",
        "Input::ALT Button Binding",
        "Input::ALT",
        "The stock RPG Maker runtimes bind this to the alt keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Start on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-23-1",
        "Input::ALT Button Binding (2)",
        "Input::ALT (2)",
        "The stock RPG Maker runtimes bind this to the alt keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-23-2",
        "Input::ALT Button Binding (3)",
        "Input::ALT (3)",
        "The stock RPG Maker runtimes bind this to the alt keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-23-3",
        "Input::ALT Button Binding (4)",
        "Input::ALT (4)",
        "The stock RPG Maker runtimes bind this to the alt keys on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-25",
        "Input::F5 Button Binding",
        "Input::F5",
        "The stock RPG Maker runtimes bind this to the F5 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-25-1",
        "Input::F5 Button Binding (2)",
        "Input::F5 (2)",
        "The stock RPG Maker runtimes bind this to the F5 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-25-2",
        "Input::F5 Button Binding (3)",
        "Input::F5 (3)",
        "The stock RPG Maker runtimes bind this to the F5 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-25-3",
        "Input::F5 Button Binding (4)",
        "Input::F5 (4)",
        "The stock RPG Maker runtimes bind this to the F5 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-26",
        "Input::F6 Button Binding",
        "Input::F6",
        "The stock RPG Maker runtimes bind this to the F6 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-26-1",
        "Input::F6 Button Binding (2)",
        "Input::F6 (2)",
        "The stock RPG Maker runtimes bind this to the F6 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-26-2",
        "Input::F6 Button Binding (3)",
        "Input::F6 (3)",
        "The stock RPG Maker runtimes bind this to the F6 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-26-3",
        "Input::F6 Button Binding (4)",
        "Input::F6 (4)",
        "The stock RPG Maker runtimes bind this to the F6 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-27",
        "Input::F7 Button Binding",
        "Input::F7",
        "The stock RPG Maker runtimes bind this to the F7 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-27-1",
        "Input::F7 Button Binding (2)",
        "Input::F7 (2)",
        "The stock RPG Maker runtimes bind this to the F7 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-27-2",
        "Input::F7 Button Binding (3)",
        "Input::F7 (3)",
        "The stock RPG Maker runtimes bind this to the F7 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-27-3",
        "Input::F7 Button Binding (4)",
        "Input::F7 (4)",
        "The stock RPG Maker runtimes bind this to the F7 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-28",
        "Input::F8 Button Binding",
        "Input::F8",
        "The stock RPG Maker runtimes bind this to the F8 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-28-1",
        "Input::F8 Button Binding (2)",
        "Input::F8 (2)",
        "The stock RPG Maker runtimes bind this to the F8 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-28-2",
        "Input::F8 Button Binding (3)",
        "Input::F8 (3)",
        "The stock RPG Maker runtimes bind this to the F8 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-28-3",
        "Input::F8 Button Binding (4)",
        "Input::F8 (4)",
        "The stock RPG Maker runtimes bind this to the F8 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-29",
        "Input::F9 Button Binding",
        "Input::F9",
        "The stock RPG Maker runtimes bind this to the F9 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-29-1",
        "Input::F9 Button Binding (2)",
        "Input::F9 (2)",
        "The stock RPG Maker runtimes bind this to the F9 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-29-2",
        "Input::F9 Button Binding (3)",
        "Input::F9 (3)",
        "The stock RPG Maker runtimes bind this to the F9 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-29-3",
        "Input::F9 Button Binding (4)",
        "Input::F9 (4)",
        "The stock RPG Maker runtimes bind this to the F9 key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-38",
        "Input::MOUSELEFT Button Binding",
        "Input::MOUSELEFT",
        "This is typically bound to the primary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (Primary Mouse Button on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-38-1",
        "Input::MOUSELEFT Button Binding (2)",
        "Input::MOUSELEFT (2)",
        "This is typically bound to the primary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-38-2",
        "Input::MOUSELEFT Button Binding (3)",
        "Input::MOUSELEFT (3)",
        "This is typically bound to the primary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-38-3",
        "Input::MOUSELEFT Button Binding (4)",
        "Input::MOUSELEFT (4)",
        "This is typically bound to the primary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-39",
        "Input::MOUSEMIDDLE Button Binding",
        "Input::MOUSEMIDDLE",
        "This is typically bound to the middle mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (Middle Mouse Button on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-39-1",
        "Input::MOUSEMIDDLE Button Binding (2)",
        "Input::MOUSEMIDDLE (2)",
        "This is typically bound to the middle mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-39-2",
        "Input::MOUSEMIDDLE Button Binding (3)",
        "Input::MOUSEMIDDLE (3)",
        "This is typically bound to the middle mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-39-3",
        "Input::MOUSEMIDDLE Button Binding (4)",
        "Input::MOUSEMIDDLE (4)",
        "This is typically bound to the middle mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-40",
        "Input::MOUSERIGHT Button Binding",
        "Input::MOUSERIGHT",
        "This is typically bound to the secondary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (Secondary Mouse Button on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-40-1",
        "Input::MOUSERIGHT Button Binding (2)",
        "Input::MOUSERIGHT (2)",
        "This is typically bound to the secondary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-40-2",
        "Input::MOUSERIGHT Button Binding (3)",
        "Input::MOUSERIGHT (3)",
        "This is typically bound to the secondary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-40-3",
        "Input::MOUSERIGHT Button Binding (4)",
        "Input::MOUSERIGHT (4)",
        "This is typically bound to the secondary mouse button.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-41",
        "Input::MOUSEX1 Button Binding",
        "Input::MOUSEX1",
        "This is typically bound to mouse button 4.",
        nullptr,
        "button",
        {
            {"default", "Default (Mouse Button 4 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-41-1",
        "Input::MOUSEX1 Button Binding (2)",
        "Input::MOUSEX1 (2)",
        "This is typically bound to mouse button 4.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-41-2",
        "Input::MOUSEX1 Button Binding (3)",
        "Input::MOUSEX1 (3)",
        "This is typically bound to mouse button 4.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-41-3",
        "Input::MOUSEX1 Button Binding (4)",
        "Input::MOUSEX1 (4)",
        "This is typically bound to mouse button 4.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-42",
        "Input::MOUSEX2 Button Binding",
        "Input::MOUSEX2",
        "This is typically bound to mouse button 5.",
        nullptr,
        "button",
        {
            {"default", "Default (Mouse Button 5 on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-42-1",
        "Input::MOUSEX2 Button Binding (2)",
        "Input::MOUSEX2 (2)",
        "This is typically bound to mouse button 5.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-42-2",
        "Input::MOUSEX2 Button Binding (3)",
        "Input::MOUSEX2 (3)",
        "This is typically bound to mouse button 5.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-42-3",
        "Input::MOUSEX2 Button Binding (4)",
        "Input::MOUSEX2 (4)",
        "This is typically bound to mouse button 5.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-2",
        "Input::DOWN Button Binding",
        "Input::DOWN",
        "The stock RPG Maker runtimes bind this to the down arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Down on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-2-1",
        "Input::DOWN Button Binding (2)",
        "Input::DOWN (2)",
        "The stock RPG Maker runtimes bind this to the down arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Left Stick Down on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-2-2",
        "Input::DOWN Button Binding (3)",
        "Input::DOWN (3)",
        "The stock RPG Maker runtimes bind this to the down arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-2-3",
        "Input::DOWN Button Binding (4)",
        "Input::DOWN (4)",
        "The stock RPG Maker runtimes bind this to the down arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-4",
        "Input::LEFT Button Binding",
        "Input::LEFT",
        "The stock RPG Maker runtimes bind this to the left arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Left on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-4-1",
        "Input::LEFT Button Binding (2)",
        "Input::LEFT (2)",
        "The stock RPG Maker runtimes bind this to the left arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Left Stick Left on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-4-2",
        "Input::LEFT Button Binding (3)",
        "Input::LEFT (3)",
        "The stock RPG Maker runtimes bind this to the left arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-4-3",
        "Input::LEFT Button Binding (4)",
        "Input::LEFT (4)",
        "The stock RPG Maker runtimes bind this to the left arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-6",
        "Input::RIGHT Button Binding",
        "Input::RIGHT",
        "The stock RPG Maker runtimes bind this to the right arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Right on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-6-1",
        "Input::RIGHT Button Binding (2)",
        "Input::RIGHT (2)",
        "The stock RPG Maker runtimes bind this to the right arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Left Stick Right on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-6-2",
        "Input::RIGHT Button Binding (3)",
        "Input::RIGHT (3)",
        "The stock RPG Maker runtimes bind this to the right arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-6-3",
        "Input::RIGHT Button Binding (4)",
        "Input::RIGHT (4)",
        "The stock RPG Maker runtimes bind this to the right arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-8",
        "Input::UP Button Binding",
        "Input::UP",
        "The stock RPG Maker runtimes bind this to the up arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Up on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-8-1",
        "Input::UP Button Binding (2)",
        "Input::UP (2)",
        "The stock RPG Maker runtimes bind this to the up arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (Left Stick Up on Port 1)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-8-2",
        "Input::UP Button Binding (3)",
        "Input::UP (3)",
        "The stock RPG Maker runtimes bind this to the up arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_button-8-3",
        "Input::UP Button Binding (4)",
        "Input::UP (4)",
        "The stock RPG Maker runtimes bind this to the up arrow key on the keyboard.",
        nullptr,
        "button",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-4",
        "A Scancode Binding",
        "A",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::X)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-4-1",
        "A Scancode Binding (2)",
        "A (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-4-2",
        "A Scancode Binding (3)",
        "A (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-4-3",
        "A Scancode Binding (4)",
        "A (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-5",
        "B Scancode Binding",
        "B",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-5-1",
        "B Scancode Binding (2)",
        "B (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-5-2",
        "B Scancode Binding (3)",
        "B (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-5-3",
        "B Scancode Binding (4)",
        "B (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-6",
        "C Scancode Binding",
        "C",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-6-1",
        "C Scancode Binding (2)",
        "C (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-6-2",
        "C Scancode Binding (3)",
        "C (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-6-3",
        "C Scancode Binding (4)",
        "C (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-7",
        "D Scancode Binding",
        "D",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::Z)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-7-1",
        "D Scancode Binding (2)",
        "D (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-7-2",
        "D Scancode Binding (3)",
        "D (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-7-3",
        "D Scancode Binding (4)",
        "D (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-8",
        "E Scancode Binding",
        "E",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-8-1",
        "E Scancode Binding (2)",
        "E (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-8-2",
        "E Scancode Binding (3)",
        "E (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-8-3",
        "E Scancode Binding (4)",
        "E (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-9",
        "F Scancode Binding",
        "F",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-9-1",
        "F Scancode Binding (2)",
        "F (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-9-2",
        "F Scancode Binding (3)",
        "F (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-9-3",
        "F Scancode Binding (4)",
        "F (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-10",
        "G Scancode Binding",
        "G",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-10-1",
        "G Scancode Binding (2)",
        "G (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-10-2",
        "G Scancode Binding (3)",
        "G (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-10-3",
        "G Scancode Binding (4)",
        "G (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-11",
        "H Scancode Binding",
        "H",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-11-1",
        "H Scancode Binding (2)",
        "H (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-11-2",
        "H Scancode Binding (3)",
        "H (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-11-3",
        "H Scancode Binding (4)",
        "H (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-12",
        "I Scancode Binding",
        "I",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-12-1",
        "I Scancode Binding (2)",
        "I (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-12-2",
        "I Scancode Binding (3)",
        "I (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-12-3",
        "I Scancode Binding (4)",
        "I (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-13",
        "J Scancode Binding",
        "J",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-13-1",
        "J Scancode Binding (2)",
        "J (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-13-2",
        "J Scancode Binding (3)",
        "J (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-13-3",
        "J Scancode Binding (4)",
        "J (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-14",
        "K Scancode Binding",
        "K",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-14-1",
        "K Scancode Binding (2)",
        "K (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-14-2",
        "K Scancode Binding (3)",
        "K (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-14-3",
        "K Scancode Binding (4)",
        "K (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-15",
        "L Scancode Binding",
        "L",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-15-1",
        "L Scancode Binding (2)",
        "L (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-15-2",
        "L Scancode Binding (3)",
        "L (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-15-3",
        "L Scancode Binding (4)",
        "L (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-16",
        "M Scancode Binding",
        "M",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-16-1",
        "M Scancode Binding (2)",
        "M (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-16-2",
        "M Scancode Binding (3)",
        "M (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-16-3",
        "M Scancode Binding (4)",
        "M (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-17",
        "N Scancode Binding",
        "N",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-17-1",
        "N Scancode Binding (2)",
        "N (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-17-2",
        "N Scancode Binding (3)",
        "N (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-17-3",
        "N Scancode Binding (4)",
        "N (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-18",
        "O Scancode Binding",
        "O",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-18-1",
        "O Scancode Binding (2)",
        "O (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-18-2",
        "O Scancode Binding (3)",
        "O (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-18-3",
        "O Scancode Binding (4)",
        "O (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-19",
        "P Scancode Binding",
        "P",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-19-1",
        "P Scancode Binding (2)",
        "P (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-19-2",
        "P Scancode Binding (3)",
        "P (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-19-3",
        "P Scancode Binding (4)",
        "P (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-20",
        "Q Scancode Binding",
        "Q",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::L)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-20-1",
        "Q Scancode Binding (2)",
        "Q (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-20-2",
        "Q Scancode Binding (3)",
        "Q (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-20-3",
        "Q Scancode Binding (4)",
        "Q (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-21",
        "R Scancode Binding",
        "R",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-21-1",
        "R Scancode Binding (2)",
        "R (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-21-2",
        "R Scancode Binding (3)",
        "R (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-21-3",
        "R Scancode Binding (4)",
        "R (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-22",
        "S Scancode Binding",
        "S",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::Y)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-22-1",
        "S Scancode Binding (2)",
        "S (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-22-2",
        "S Scancode Binding (3)",
        "S (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-22-3",
        "S Scancode Binding (4)",
        "S (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-23",
        "T Scancode Binding",
        "T",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-23-1",
        "T Scancode Binding (2)",
        "T (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-23-2",
        "T Scancode Binding (3)",
        "T (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-23-3",
        "T Scancode Binding (4)",
        "T (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-24",
        "U Scancode Binding",
        "U",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-24-1",
        "U Scancode Binding (2)",
        "U (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-24-2",
        "U Scancode Binding (3)",
        "U (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-24-3",
        "U Scancode Binding (4)",
        "U (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-25",
        "V Scancode Binding",
        "V",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-25-1",
        "V Scancode Binding (2)",
        "V (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-25-2",
        "V Scancode Binding (3)",
        "V (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-25-3",
        "V Scancode Binding (4)",
        "V (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-26",
        "W Scancode Binding",
        "W",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::R)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-26-1",
        "W Scancode Binding (2)",
        "W (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-26-2",
        "W Scancode Binding (3)",
        "W (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-26-3",
        "W Scancode Binding (4)",
        "W (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-27",
        "X Scancode Binding",
        "X",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::B)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-27-1",
        "X Scancode Binding (2)",
        "X (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-27-2",
        "X Scancode Binding (3)",
        "X (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-27-3",
        "X Scancode Binding (4)",
        "X (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-28",
        "Y Scancode Binding",
        "Y",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-28-1",
        "Y Scancode Binding (2)",
        "Y (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-28-2",
        "Y Scancode Binding (3)",
        "Y (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-28-3",
        "Y Scancode Binding (4)",
        "Y (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-29",
        "Z Scancode Binding",
        "Z",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::C)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-29-1",
        "Z Scancode Binding (2)",
        "Z (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-29-2",
        "Z Scancode Binding (3)",
        "Z (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-29-3",
        "Z Scancode Binding (4)",
        "Z (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-30",
        "NUMBER_1 Scancode Binding",
        "NUMBER_1",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-30-1",
        "NUMBER_1 Scancode Binding (2)",
        "NUMBER_1 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-30-2",
        "NUMBER_1 Scancode Binding (3)",
        "NUMBER_1 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-30-3",
        "NUMBER_1 Scancode Binding (4)",
        "NUMBER_1 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-31",
        "NUMBER_2 Scancode Binding",
        "NUMBER_2",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-31-1",
        "NUMBER_2 Scancode Binding (2)",
        "NUMBER_2 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-31-2",
        "NUMBER_2 Scancode Binding (3)",
        "NUMBER_2 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-31-3",
        "NUMBER_2 Scancode Binding (4)",
        "NUMBER_2 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-32",
        "NUMBER_3 Scancode Binding",
        "NUMBER_3",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-32-1",
        "NUMBER_3 Scancode Binding (2)",
        "NUMBER_3 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-32-2",
        "NUMBER_3 Scancode Binding (3)",
        "NUMBER_3 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-32-3",
        "NUMBER_3 Scancode Binding (4)",
        "NUMBER_3 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-33",
        "NUMBER_4 Scancode Binding",
        "NUMBER_4",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-33-1",
        "NUMBER_4 Scancode Binding (2)",
        "NUMBER_4 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-33-2",
        "NUMBER_4 Scancode Binding (3)",
        "NUMBER_4 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-33-3",
        "NUMBER_4 Scancode Binding (4)",
        "NUMBER_4 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-34",
        "NUMBER_5 Scancode Binding",
        "NUMBER_5",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-34-1",
        "NUMBER_5 Scancode Binding (2)",
        "NUMBER_5 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-34-2",
        "NUMBER_5 Scancode Binding (3)",
        "NUMBER_5 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-34-3",
        "NUMBER_5 Scancode Binding (4)",
        "NUMBER_5 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-35",
        "NUMBER_6 Scancode Binding",
        "NUMBER_6",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-35-1",
        "NUMBER_6 Scancode Binding (2)",
        "NUMBER_6 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-35-2",
        "NUMBER_6 Scancode Binding (3)",
        "NUMBER_6 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-35-3",
        "NUMBER_6 Scancode Binding (4)",
        "NUMBER_6 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-36",
        "NUMBER_7 Scancode Binding",
        "NUMBER_7",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-36-1",
        "NUMBER_7 Scancode Binding (2)",
        "NUMBER_7 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-36-2",
        "NUMBER_7 Scancode Binding (3)",
        "NUMBER_7 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-36-3",
        "NUMBER_7 Scancode Binding (4)",
        "NUMBER_7 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-37",
        "NUMBER_8 Scancode Binding",
        "NUMBER_8",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-37-1",
        "NUMBER_8 Scancode Binding (2)",
        "NUMBER_8 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-37-2",
        "NUMBER_8 Scancode Binding (3)",
        "NUMBER_8 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-37-3",
        "NUMBER_8 Scancode Binding (4)",
        "NUMBER_8 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-38",
        "NUMBER_9 Scancode Binding",
        "NUMBER_9",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-38-1",
        "NUMBER_9 Scancode Binding (2)",
        "NUMBER_9 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-38-2",
        "NUMBER_9 Scancode Binding (3)",
        "NUMBER_9 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-38-3",
        "NUMBER_9 Scancode Binding (4)",
        "NUMBER_9 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-39",
        "NUMBER_0 Scancode Binding",
        "NUMBER_0",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-39-1",
        "NUMBER_0 Scancode Binding (2)",
        "NUMBER_0 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-39-2",
        "NUMBER_0 Scancode Binding (3)",
        "NUMBER_0 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-39-3",
        "NUMBER_0 Scancode Binding (4)",
        "NUMBER_0 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-40",
        "RETURN Scancode Binding",
        "RETURN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::C)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-40-1",
        "RETURN Scancode Binding (2)",
        "RETURN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-40-2",
        "RETURN Scancode Binding (3)",
        "RETURN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-40-3",
        "RETURN Scancode Binding (4)",
        "RETURN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-41",
        "ESCAPE Scancode Binding",
        "ESCAPE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::B)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-41-1",
        "ESCAPE Scancode Binding (2)",
        "ESCAPE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-41-2",
        "ESCAPE Scancode Binding (3)",
        "ESCAPE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-41-3",
        "ESCAPE Scancode Binding (4)",
        "ESCAPE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-42",
        "BACKSPACE Scancode Binding",
        "BACKSPACE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-42-1",
        "BACKSPACE Scancode Binding (2)",
        "BACKSPACE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-42-2",
        "BACKSPACE Scancode Binding (3)",
        "BACKSPACE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-42-3",
        "BACKSPACE Scancode Binding (4)",
        "BACKSPACE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-43",
        "TAB Scancode Binding",
        "TAB",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-43-1",
        "TAB Scancode Binding (2)",
        "TAB (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-43-2",
        "TAB Scancode Binding (3)",
        "TAB (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-43-3",
        "TAB Scancode Binding (4)",
        "TAB (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-44",
        "SPACE Scancode Binding",
        "SPACE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::C)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-44-1",
        "SPACE Scancode Binding (2)",
        "SPACE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-44-2",
        "SPACE Scancode Binding (3)",
        "SPACE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-44-3",
        "SPACE Scancode Binding (4)",
        "SPACE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-45",
        "MINUS Scancode Binding",
        "MINUS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-45-1",
        "MINUS Scancode Binding (2)",
        "MINUS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-45-2",
        "MINUS Scancode Binding (3)",
        "MINUS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-45-3",
        "MINUS Scancode Binding (4)",
        "MINUS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-46",
        "EQUALS Scancode Binding",
        "EQUALS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-46-1",
        "EQUALS Scancode Binding (2)",
        "EQUALS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-46-2",
        "EQUALS Scancode Binding (3)",
        "EQUALS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-46-3",
        "EQUALS Scancode Binding (4)",
        "EQUALS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-47",
        "LEFTBRACKET Scancode Binding",
        "LEFTBRACKET",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-47-1",
        "LEFTBRACKET Scancode Binding (2)",
        "LEFTBRACKET (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-47-2",
        "LEFTBRACKET Scancode Binding (3)",
        "LEFTBRACKET (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-47-3",
        "LEFTBRACKET Scancode Binding (4)",
        "LEFTBRACKET (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-48",
        "RIGHTBRACKET Scancode Binding",
        "RIGHTBRACKET",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-48-1",
        "RIGHTBRACKET Scancode Binding (2)",
        "RIGHTBRACKET (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-48-2",
        "RIGHTBRACKET Scancode Binding (3)",
        "RIGHTBRACKET (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-48-3",
        "RIGHTBRACKET Scancode Binding (4)",
        "RIGHTBRACKET (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-49",
        "BACKSLASH Scancode Binding",
        "BACKSLASH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-49-1",
        "BACKSLASH Scancode Binding (2)",
        "BACKSLASH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-49-2",
        "BACKSLASH Scancode Binding (3)",
        "BACKSLASH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-49-3",
        "BACKSLASH Scancode Binding (4)",
        "BACKSLASH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-50",
        "NONUSHASH Scancode Binding",
        "NONUSHASH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-50-1",
        "NONUSHASH Scancode Binding (2)",
        "NONUSHASH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-50-2",
        "NONUSHASH Scancode Binding (3)",
        "NONUSHASH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-50-3",
        "NONUSHASH Scancode Binding (4)",
        "NONUSHASH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-51",
        "SEMICOLON Scancode Binding",
        "SEMICOLON",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-51-1",
        "SEMICOLON Scancode Binding (2)",
        "SEMICOLON (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-51-2",
        "SEMICOLON Scancode Binding (3)",
        "SEMICOLON (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-51-3",
        "SEMICOLON Scancode Binding (4)",
        "SEMICOLON (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-52",
        "APOSTROPHE Scancode Binding",
        "APOSTROPHE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-52-1",
        "APOSTROPHE Scancode Binding (2)",
        "APOSTROPHE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-52-2",
        "APOSTROPHE Scancode Binding (3)",
        "APOSTROPHE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-52-3",
        "APOSTROPHE Scancode Binding (4)",
        "APOSTROPHE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-53",
        "GRAVE Scancode Binding",
        "GRAVE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-53-1",
        "GRAVE Scancode Binding (2)",
        "GRAVE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-53-2",
        "GRAVE Scancode Binding (3)",
        "GRAVE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-53-3",
        "GRAVE Scancode Binding (4)",
        "GRAVE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-54",
        "COMMA Scancode Binding",
        "COMMA",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-54-1",
        "COMMA Scancode Binding (2)",
        "COMMA (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-54-2",
        "COMMA Scancode Binding (3)",
        "COMMA (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-54-3",
        "COMMA Scancode Binding (4)",
        "COMMA (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-55",
        "PERIOD Scancode Binding",
        "PERIOD",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-55-1",
        "PERIOD Scancode Binding (2)",
        "PERIOD (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-55-2",
        "PERIOD Scancode Binding (3)",
        "PERIOD (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-55-3",
        "PERIOD Scancode Binding (4)",
        "PERIOD (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-56",
        "SLASH Scancode Binding",
        "SLASH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-56-1",
        "SLASH Scancode Binding (2)",
        "SLASH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-56-2",
        "SLASH Scancode Binding (3)",
        "SLASH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-56-3",
        "SLASH Scancode Binding (4)",
        "SLASH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-57",
        "CAPSLOCK Scancode Binding",
        "CAPSLOCK",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-57-1",
        "CAPSLOCK Scancode Binding (2)",
        "CAPSLOCK (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-57-2",
        "CAPSLOCK Scancode Binding (3)",
        "CAPSLOCK (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-57-3",
        "CAPSLOCK Scancode Binding (4)",
        "CAPSLOCK (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-58",
        "F1 Scancode Binding",
        "F1",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-58-1",
        "F1 Scancode Binding (2)",
        "F1 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-58-2",
        "F1 Scancode Binding (3)",
        "F1 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-58-3",
        "F1 Scancode Binding (4)",
        "F1 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-59",
        "F2 Scancode Binding",
        "F2",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-59-1",
        "F2 Scancode Binding (2)",
        "F2 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-59-2",
        "F2 Scancode Binding (3)",
        "F2 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-59-3",
        "F2 Scancode Binding (4)",
        "F2 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-60",
        "F3 Scancode Binding",
        "F3",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-60-1",
        "F3 Scancode Binding (2)",
        "F3 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-60-2",
        "F3 Scancode Binding (3)",
        "F3 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-60-3",
        "F3 Scancode Binding (4)",
        "F3 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-61",
        "F4 Scancode Binding",
        "F4",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-61-1",
        "F4 Scancode Binding (2)",
        "F4 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-61-2",
        "F4 Scancode Binding (3)",
        "F4 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-61-3",
        "F4 Scancode Binding (4)",
        "F4 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-62",
        "F5 Scancode Binding",
        "F5",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::F5)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-62-1",
        "F5 Scancode Binding (2)",
        "F5 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-62-2",
        "F5 Scancode Binding (3)",
        "F5 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-62-3",
        "F5 Scancode Binding (4)",
        "F5 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-63",
        "F6 Scancode Binding",
        "F6",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::F6)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-63-1",
        "F6 Scancode Binding (2)",
        "F6 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-63-2",
        "F6 Scancode Binding (3)",
        "F6 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-63-3",
        "F6 Scancode Binding (4)",
        "F6 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-64",
        "F7 Scancode Binding",
        "F7",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::F7)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-64-1",
        "F7 Scancode Binding (2)",
        "F7 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-64-2",
        "F7 Scancode Binding (3)",
        "F7 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-64-3",
        "F7 Scancode Binding (4)",
        "F7 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-65",
        "F8 Scancode Binding",
        "F8",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::F8)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-65-1",
        "F8 Scancode Binding (2)",
        "F8 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-65-2",
        "F8 Scancode Binding (3)",
        "F8 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-65-3",
        "F8 Scancode Binding (4)",
        "F8 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-66",
        "F9 Scancode Binding",
        "F9",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::F9)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-66-1",
        "F9 Scancode Binding (2)",
        "F9 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-66-2",
        "F9 Scancode Binding (3)",
        "F9 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-66-3",
        "F9 Scancode Binding (4)",
        "F9 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-67",
        "F10 Scancode Binding",
        "F10",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-67-1",
        "F10 Scancode Binding (2)",
        "F10 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-67-2",
        "F10 Scancode Binding (3)",
        "F10 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-67-3",
        "F10 Scancode Binding (4)",
        "F10 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-68",
        "F11 Scancode Binding",
        "F11",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-68-1",
        "F11 Scancode Binding (2)",
        "F11 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-68-2",
        "F11 Scancode Binding (3)",
        "F11 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-68-3",
        "F11 Scancode Binding (4)",
        "F11 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-69",
        "F12 Scancode Binding",
        "F12",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-69-1",
        "F12 Scancode Binding (2)",
        "F12 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-69-2",
        "F12 Scancode Binding (3)",
        "F12 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-69-3",
        "F12 Scancode Binding (4)",
        "F12 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-70",
        "PRINTSCREEN Scancode Binding",
        "PRINTSCREEN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-70-1",
        "PRINTSCREEN Scancode Binding (2)",
        "PRINTSCREEN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-70-2",
        "PRINTSCREEN Scancode Binding (3)",
        "PRINTSCREEN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-70-3",
        "PRINTSCREEN Scancode Binding (4)",
        "PRINTSCREEN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-71",
        "SCROLLLOCK Scancode Binding",
        "SCROLLLOCK",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-71-1",
        "SCROLLLOCK Scancode Binding (2)",
        "SCROLLLOCK (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-71-2",
        "SCROLLLOCK Scancode Binding (3)",
        "SCROLLLOCK (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-71-3",
        "SCROLLLOCK Scancode Binding (4)",
        "SCROLLLOCK (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-72",
        "PAUSE Scancode Binding",
        "PAUSE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-72-1",
        "PAUSE Scancode Binding (2)",
        "PAUSE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-72-2",
        "PAUSE Scancode Binding (3)",
        "PAUSE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-72-3",
        "PAUSE Scancode Binding (4)",
        "PAUSE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-73",
        "INSERT Scancode Binding",
        "INSERT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-73-1",
        "INSERT Scancode Binding (2)",
        "INSERT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-73-2",
        "INSERT Scancode Binding (3)",
        "INSERT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-73-3",
        "INSERT Scancode Binding (4)",
        "INSERT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-74",
        "HOME Scancode Binding",
        "HOME",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-74-1",
        "HOME Scancode Binding (2)",
        "HOME (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-74-2",
        "HOME Scancode Binding (3)",
        "HOME (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-74-3",
        "HOME Scancode Binding (4)",
        "HOME (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-75",
        "PAGEUP Scancode Binding",
        "PAGEUP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-75-1",
        "PAGEUP Scancode Binding (2)",
        "PAGEUP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-75-2",
        "PAGEUP Scancode Binding (3)",
        "PAGEUP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-75-3",
        "PAGEUP Scancode Binding (4)",
        "PAGEUP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-76",
        "DELETE Scancode Binding",
        "DELETE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-76-1",
        "DELETE Scancode Binding (2)",
        "DELETE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-76-2",
        "DELETE Scancode Binding (3)",
        "DELETE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-76-3",
        "DELETE Scancode Binding (4)",
        "DELETE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-77",
        "END Scancode Binding",
        "END",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-77-1",
        "END Scancode Binding (2)",
        "END (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-77-2",
        "END Scancode Binding (3)",
        "END (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-77-3",
        "END Scancode Binding (4)",
        "END (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-78",
        "PAGEDOWN Scancode Binding",
        "PAGEDOWN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-78-1",
        "PAGEDOWN Scancode Binding (2)",
        "PAGEDOWN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-78-2",
        "PAGEDOWN Scancode Binding (3)",
        "PAGEDOWN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-78-3",
        "PAGEDOWN Scancode Binding (4)",
        "PAGEDOWN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-79",
        "RIGHT Scancode Binding",
        "RIGHT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::RIGHT)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-79-1",
        "RIGHT Scancode Binding (2)",
        "RIGHT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-79-2",
        "RIGHT Scancode Binding (3)",
        "RIGHT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-79-3",
        "RIGHT Scancode Binding (4)",
        "RIGHT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-80",
        "LEFT Scancode Binding",
        "LEFT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::LEFT)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-80-1",
        "LEFT Scancode Binding (2)",
        "LEFT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-80-2",
        "LEFT Scancode Binding (3)",
        "LEFT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-80-3",
        "LEFT Scancode Binding (4)",
        "LEFT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-81",
        "DOWN Scancode Binding",
        "DOWN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::DOWN)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-81-1",
        "DOWN Scancode Binding (2)",
        "DOWN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-81-2",
        "DOWN Scancode Binding (3)",
        "DOWN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-81-3",
        "DOWN Scancode Binding (4)",
        "DOWN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-82",
        "UP Scancode Binding",
        "UP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::UP)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-82-1",
        "UP Scancode Binding (2)",
        "UP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-82-2",
        "UP Scancode Binding (3)",
        "UP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-82-3",
        "UP Scancode Binding (4)",
        "UP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-83",
        "NUMLOCKCLEAR Scancode Binding",
        "NUMLOCKCLEAR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-83-1",
        "NUMLOCKCLEAR Scancode Binding (2)",
        "NUMLOCKCLEAR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-83-2",
        "NUMLOCKCLEAR Scancode Binding (3)",
        "NUMLOCKCLEAR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-83-3",
        "NUMLOCKCLEAR Scancode Binding (4)",
        "NUMLOCKCLEAR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-84",
        "KP_DIVIDE Scancode Binding",
        "KP_DIVIDE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-84-1",
        "KP_DIVIDE Scancode Binding (2)",
        "KP_DIVIDE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-84-2",
        "KP_DIVIDE Scancode Binding (3)",
        "KP_DIVIDE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-84-3",
        "KP_DIVIDE Scancode Binding (4)",
        "KP_DIVIDE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-85",
        "KP_MULTIPLY Scancode Binding",
        "KP_MULTIPLY",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-85-1",
        "KP_MULTIPLY Scancode Binding (2)",
        "KP_MULTIPLY (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-85-2",
        "KP_MULTIPLY Scancode Binding (3)",
        "KP_MULTIPLY (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-85-3",
        "KP_MULTIPLY Scancode Binding (4)",
        "KP_MULTIPLY (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-86",
        "KP_MINUS Scancode Binding",
        "KP_MINUS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-86-1",
        "KP_MINUS Scancode Binding (2)",
        "KP_MINUS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-86-2",
        "KP_MINUS Scancode Binding (3)",
        "KP_MINUS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-86-3",
        "KP_MINUS Scancode Binding (4)",
        "KP_MINUS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-87",
        "KP_PLUS Scancode Binding",
        "KP_PLUS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-87-1",
        "KP_PLUS Scancode Binding (2)",
        "KP_PLUS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-87-2",
        "KP_PLUS Scancode Binding (3)",
        "KP_PLUS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-87-3",
        "KP_PLUS Scancode Binding (4)",
        "KP_PLUS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-88",
        "KP_ENTER Scancode Binding",
        "KP_ENTER",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-88-1",
        "KP_ENTER Scancode Binding (2)",
        "KP_ENTER (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-88-2",
        "KP_ENTER Scancode Binding (3)",
        "KP_ENTER (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-88-3",
        "KP_ENTER Scancode Binding (4)",
        "KP_ENTER (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-89",
        "KP_1 Scancode Binding",
        "KP_1",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-89-1",
        "KP_1 Scancode Binding (2)",
        "KP_1 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-89-2",
        "KP_1 Scancode Binding (3)",
        "KP_1 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-89-3",
        "KP_1 Scancode Binding (4)",
        "KP_1 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-90",
        "KP_2 Scancode Binding",
        "KP_2",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-90-1",
        "KP_2 Scancode Binding (2)",
        "KP_2 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-90-2",
        "KP_2 Scancode Binding (3)",
        "KP_2 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-90-3",
        "KP_2 Scancode Binding (4)",
        "KP_2 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-91",
        "KP_3 Scancode Binding",
        "KP_3",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-91-1",
        "KP_3 Scancode Binding (2)",
        "KP_3 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-91-2",
        "KP_3 Scancode Binding (3)",
        "KP_3 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-91-3",
        "KP_3 Scancode Binding (4)",
        "KP_3 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-92",
        "KP_4 Scancode Binding",
        "KP_4",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-92-1",
        "KP_4 Scancode Binding (2)",
        "KP_4 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-92-2",
        "KP_4 Scancode Binding (3)",
        "KP_4 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-92-3",
        "KP_4 Scancode Binding (4)",
        "KP_4 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-93",
        "KP_5 Scancode Binding",
        "KP_5",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-93-1",
        "KP_5 Scancode Binding (2)",
        "KP_5 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-93-2",
        "KP_5 Scancode Binding (3)",
        "KP_5 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-93-3",
        "KP_5 Scancode Binding (4)",
        "KP_5 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-94",
        "KP_6 Scancode Binding",
        "KP_6",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-94-1",
        "KP_6 Scancode Binding (2)",
        "KP_6 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-94-2",
        "KP_6 Scancode Binding (3)",
        "KP_6 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-94-3",
        "KP_6 Scancode Binding (4)",
        "KP_6 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-95",
        "KP_7 Scancode Binding",
        "KP_7",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-95-1",
        "KP_7 Scancode Binding (2)",
        "KP_7 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-95-2",
        "KP_7 Scancode Binding (3)",
        "KP_7 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-95-3",
        "KP_7 Scancode Binding (4)",
        "KP_7 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-96",
        "KP_8 Scancode Binding",
        "KP_8",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-96-1",
        "KP_8 Scancode Binding (2)",
        "KP_8 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-96-2",
        "KP_8 Scancode Binding (3)",
        "KP_8 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-96-3",
        "KP_8 Scancode Binding (4)",
        "KP_8 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-97",
        "KP_9 Scancode Binding",
        "KP_9",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-97-1",
        "KP_9 Scancode Binding (2)",
        "KP_9 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-97-2",
        "KP_9 Scancode Binding (3)",
        "KP_9 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-97-3",
        "KP_9 Scancode Binding (4)",
        "KP_9 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-98",
        "KP_0 Scancode Binding",
        "KP_0",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::B)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-98-1",
        "KP_0 Scancode Binding (2)",
        "KP_0 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-98-2",
        "KP_0 Scancode Binding (3)",
        "KP_0 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-98-3",
        "KP_0 Scancode Binding (4)",
        "KP_0 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-99",
        "KP_PERIOD Scancode Binding",
        "KP_PERIOD",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-99-1",
        "KP_PERIOD Scancode Binding (2)",
        "KP_PERIOD (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-99-2",
        "KP_PERIOD Scancode Binding (3)",
        "KP_PERIOD (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-99-3",
        "KP_PERIOD Scancode Binding (4)",
        "KP_PERIOD (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-100",
        "NONUSBACKSLASH Scancode Binding",
        "NONUSBACKSLASH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-100-1",
        "NONUSBACKSLASH Scancode Binding (2)",
        "NONUSBACKSLASH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-100-2",
        "NONUSBACKSLASH Scancode Binding (3)",
        "NONUSBACKSLASH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-100-3",
        "NONUSBACKSLASH Scancode Binding (4)",
        "NONUSBACKSLASH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-101",
        "APPLICATION Scancode Binding",
        "APPLICATION",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-101-1",
        "APPLICATION Scancode Binding (2)",
        "APPLICATION (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-101-2",
        "APPLICATION Scancode Binding (3)",
        "APPLICATION (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-101-3",
        "APPLICATION Scancode Binding (4)",
        "APPLICATION (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-102",
        "POWER Scancode Binding",
        "POWER",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-102-1",
        "POWER Scancode Binding (2)",
        "POWER (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-102-2",
        "POWER Scancode Binding (3)",
        "POWER (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-102-3",
        "POWER Scancode Binding (4)",
        "POWER (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-103",
        "KP_EQUALS Scancode Binding",
        "KP_EQUALS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-103-1",
        "KP_EQUALS Scancode Binding (2)",
        "KP_EQUALS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-103-2",
        "KP_EQUALS Scancode Binding (3)",
        "KP_EQUALS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-103-3",
        "KP_EQUALS Scancode Binding (4)",
        "KP_EQUALS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-104",
        "F13 Scancode Binding",
        "F13",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-104-1",
        "F13 Scancode Binding (2)",
        "F13 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-104-2",
        "F13 Scancode Binding (3)",
        "F13 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-104-3",
        "F13 Scancode Binding (4)",
        "F13 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-105",
        "F14 Scancode Binding",
        "F14",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-105-1",
        "F14 Scancode Binding (2)",
        "F14 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-105-2",
        "F14 Scancode Binding (3)",
        "F14 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-105-3",
        "F14 Scancode Binding (4)",
        "F14 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-106",
        "F15 Scancode Binding",
        "F15",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-106-1",
        "F15 Scancode Binding (2)",
        "F15 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-106-2",
        "F15 Scancode Binding (3)",
        "F15 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-106-3",
        "F15 Scancode Binding (4)",
        "F15 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-107",
        "F16 Scancode Binding",
        "F16",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-107-1",
        "F16 Scancode Binding (2)",
        "F16 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-107-2",
        "F16 Scancode Binding (3)",
        "F16 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-107-3",
        "F16 Scancode Binding (4)",
        "F16 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-108",
        "F17 Scancode Binding",
        "F17",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-108-1",
        "F17 Scancode Binding (2)",
        "F17 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-108-2",
        "F17 Scancode Binding (3)",
        "F17 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-108-3",
        "F17 Scancode Binding (4)",
        "F17 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-109",
        "F18 Scancode Binding",
        "F18",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-109-1",
        "F18 Scancode Binding (2)",
        "F18 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-109-2",
        "F18 Scancode Binding (3)",
        "F18 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-109-3",
        "F18 Scancode Binding (4)",
        "F18 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-110",
        "F19 Scancode Binding",
        "F19",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-110-1",
        "F19 Scancode Binding (2)",
        "F19 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-110-2",
        "F19 Scancode Binding (3)",
        "F19 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-110-3",
        "F19 Scancode Binding (4)",
        "F19 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-111",
        "F20 Scancode Binding",
        "F20",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-111-1",
        "F20 Scancode Binding (2)",
        "F20 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-111-2",
        "F20 Scancode Binding (3)",
        "F20 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-111-3",
        "F20 Scancode Binding (4)",
        "F20 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-112",
        "F21 Scancode Binding",
        "F21",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-112-1",
        "F21 Scancode Binding (2)",
        "F21 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-112-2",
        "F21 Scancode Binding (3)",
        "F21 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-112-3",
        "F21 Scancode Binding (4)",
        "F21 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-113",
        "F22 Scancode Binding",
        "F22",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-113-1",
        "F22 Scancode Binding (2)",
        "F22 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-113-2",
        "F22 Scancode Binding (3)",
        "F22 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-113-3",
        "F22 Scancode Binding (4)",
        "F22 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-114",
        "F23 Scancode Binding",
        "F23",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-114-1",
        "F23 Scancode Binding (2)",
        "F23 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-114-2",
        "F23 Scancode Binding (3)",
        "F23 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-114-3",
        "F23 Scancode Binding (4)",
        "F23 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-115",
        "F24 Scancode Binding",
        "F24",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-115-1",
        "F24 Scancode Binding (2)",
        "F24 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-115-2",
        "F24 Scancode Binding (3)",
        "F24 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-115-3",
        "F24 Scancode Binding (4)",
        "F24 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-116",
        "EXECUTE Scancode Binding",
        "EXECUTE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-116-1",
        "EXECUTE Scancode Binding (2)",
        "EXECUTE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-116-2",
        "EXECUTE Scancode Binding (3)",
        "EXECUTE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-116-3",
        "EXECUTE Scancode Binding (4)",
        "EXECUTE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-117",
        "HELP Scancode Binding",
        "HELP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-117-1",
        "HELP Scancode Binding (2)",
        "HELP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-117-2",
        "HELP Scancode Binding (3)",
        "HELP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-117-3",
        "HELP Scancode Binding (4)",
        "HELP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-118",
        "MENU Scancode Binding",
        "MENU",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-118-1",
        "MENU Scancode Binding (2)",
        "MENU (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-118-2",
        "MENU Scancode Binding (3)",
        "MENU (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-118-3",
        "MENU Scancode Binding (4)",
        "MENU (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-119",
        "SELECT Scancode Binding",
        "SELECT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-119-1",
        "SELECT Scancode Binding (2)",
        "SELECT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-119-2",
        "SELECT Scancode Binding (3)",
        "SELECT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-119-3",
        "SELECT Scancode Binding (4)",
        "SELECT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-120",
        "STOP Scancode Binding",
        "STOP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-120-1",
        "STOP Scancode Binding (2)",
        "STOP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-120-2",
        "STOP Scancode Binding (3)",
        "STOP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-120-3",
        "STOP Scancode Binding (4)",
        "STOP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-121",
        "AGAIN Scancode Binding",
        "AGAIN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-121-1",
        "AGAIN Scancode Binding (2)",
        "AGAIN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-121-2",
        "AGAIN Scancode Binding (3)",
        "AGAIN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-121-3",
        "AGAIN Scancode Binding (4)",
        "AGAIN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-122",
        "UNDO Scancode Binding",
        "UNDO",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-122-1",
        "UNDO Scancode Binding (2)",
        "UNDO (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-122-2",
        "UNDO Scancode Binding (3)",
        "UNDO (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-122-3",
        "UNDO Scancode Binding (4)",
        "UNDO (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-123",
        "CUT Scancode Binding",
        "CUT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-123-1",
        "CUT Scancode Binding (2)",
        "CUT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-123-2",
        "CUT Scancode Binding (3)",
        "CUT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-123-3",
        "CUT Scancode Binding (4)",
        "CUT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-124",
        "COPY Scancode Binding",
        "COPY",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-124-1",
        "COPY Scancode Binding (2)",
        "COPY (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-124-2",
        "COPY Scancode Binding (3)",
        "COPY (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-124-3",
        "COPY Scancode Binding (4)",
        "COPY (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-125",
        "PASTE Scancode Binding",
        "PASTE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-125-1",
        "PASTE Scancode Binding (2)",
        "PASTE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-125-2",
        "PASTE Scancode Binding (3)",
        "PASTE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-125-3",
        "PASTE Scancode Binding (4)",
        "PASTE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-126",
        "FIND Scancode Binding",
        "FIND",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-126-1",
        "FIND Scancode Binding (2)",
        "FIND (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-126-2",
        "FIND Scancode Binding (3)",
        "FIND (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-126-3",
        "FIND Scancode Binding (4)",
        "FIND (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-127",
        "MUTE Scancode Binding",
        "MUTE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-127-1",
        "MUTE Scancode Binding (2)",
        "MUTE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-127-2",
        "MUTE Scancode Binding (3)",
        "MUTE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-127-3",
        "MUTE Scancode Binding (4)",
        "MUTE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-128",
        "VOLUMEUP Scancode Binding",
        "VOLUMEUP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-128-1",
        "VOLUMEUP Scancode Binding (2)",
        "VOLUMEUP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-128-2",
        "VOLUMEUP Scancode Binding (3)",
        "VOLUMEUP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-128-3",
        "VOLUMEUP Scancode Binding (4)",
        "VOLUMEUP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-129",
        "VOLUMEDOWN Scancode Binding",
        "VOLUMEDOWN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-129-1",
        "VOLUMEDOWN Scancode Binding (2)",
        "VOLUMEDOWN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-129-2",
        "VOLUMEDOWN Scancode Binding (3)",
        "VOLUMEDOWN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-129-3",
        "VOLUMEDOWN Scancode Binding (4)",
        "VOLUMEDOWN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-133",
        "KP_COMMA Scancode Binding",
        "KP_COMMA",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-133-1",
        "KP_COMMA Scancode Binding (2)",
        "KP_COMMA (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-133-2",
        "KP_COMMA Scancode Binding (3)",
        "KP_COMMA (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-133-3",
        "KP_COMMA Scancode Binding (4)",
        "KP_COMMA (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-134",
        "KP_EQUALSAS400 Scancode Binding",
        "KP_EQUALSAS400",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-134-1",
        "KP_EQUALSAS400 Scancode Binding (2)",
        "KP_EQUALSAS400 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-134-2",
        "KP_EQUALSAS400 Scancode Binding (3)",
        "KP_EQUALSAS400 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-134-3",
        "KP_EQUALSAS400 Scancode Binding (4)",
        "KP_EQUALSAS400 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-135",
        "INTERNATIONAL1 Scancode Binding",
        "INTERNATIONAL1",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-135-1",
        "INTERNATIONAL1 Scancode Binding (2)",
        "INTERNATIONAL1 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-135-2",
        "INTERNATIONAL1 Scancode Binding (3)",
        "INTERNATIONAL1 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-135-3",
        "INTERNATIONAL1 Scancode Binding (4)",
        "INTERNATIONAL1 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-136",
        "INTERNATIONAL2 Scancode Binding",
        "INTERNATIONAL2",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-136-1",
        "INTERNATIONAL2 Scancode Binding (2)",
        "INTERNATIONAL2 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-136-2",
        "INTERNATIONAL2 Scancode Binding (3)",
        "INTERNATIONAL2 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-136-3",
        "INTERNATIONAL2 Scancode Binding (4)",
        "INTERNATIONAL2 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-137",
        "INTERNATIONAL3 Scancode Binding",
        "INTERNATIONAL3",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-137-1",
        "INTERNATIONAL3 Scancode Binding (2)",
        "INTERNATIONAL3 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-137-2",
        "INTERNATIONAL3 Scancode Binding (3)",
        "INTERNATIONAL3 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-137-3",
        "INTERNATIONAL3 Scancode Binding (4)",
        "INTERNATIONAL3 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-138",
        "INTERNATIONAL4 Scancode Binding",
        "INTERNATIONAL4",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-138-1",
        "INTERNATIONAL4 Scancode Binding (2)",
        "INTERNATIONAL4 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-138-2",
        "INTERNATIONAL4 Scancode Binding (3)",
        "INTERNATIONAL4 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-138-3",
        "INTERNATIONAL4 Scancode Binding (4)",
        "INTERNATIONAL4 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-139",
        "INTERNATIONAL5 Scancode Binding",
        "INTERNATIONAL5",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-139-1",
        "INTERNATIONAL5 Scancode Binding (2)",
        "INTERNATIONAL5 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-139-2",
        "INTERNATIONAL5 Scancode Binding (3)",
        "INTERNATIONAL5 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-139-3",
        "INTERNATIONAL5 Scancode Binding (4)",
        "INTERNATIONAL5 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-140",
        "INTERNATIONAL6 Scancode Binding",
        "INTERNATIONAL6",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-140-1",
        "INTERNATIONAL6 Scancode Binding (2)",
        "INTERNATIONAL6 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-140-2",
        "INTERNATIONAL6 Scancode Binding (3)",
        "INTERNATIONAL6 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-140-3",
        "INTERNATIONAL6 Scancode Binding (4)",
        "INTERNATIONAL6 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-141",
        "INTERNATIONAL7 Scancode Binding",
        "INTERNATIONAL7",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-141-1",
        "INTERNATIONAL7 Scancode Binding (2)",
        "INTERNATIONAL7 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-141-2",
        "INTERNATIONAL7 Scancode Binding (3)",
        "INTERNATIONAL7 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-141-3",
        "INTERNATIONAL7 Scancode Binding (4)",
        "INTERNATIONAL7 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-142",
        "INTERNATIONAL8 Scancode Binding",
        "INTERNATIONAL8",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-142-1",
        "INTERNATIONAL8 Scancode Binding (2)",
        "INTERNATIONAL8 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-142-2",
        "INTERNATIONAL8 Scancode Binding (3)",
        "INTERNATIONAL8 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-142-3",
        "INTERNATIONAL8 Scancode Binding (4)",
        "INTERNATIONAL8 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-143",
        "INTERNATIONAL9 Scancode Binding",
        "INTERNATIONAL9",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-143-1",
        "INTERNATIONAL9 Scancode Binding (2)",
        "INTERNATIONAL9 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-143-2",
        "INTERNATIONAL9 Scancode Binding (3)",
        "INTERNATIONAL9 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-143-3",
        "INTERNATIONAL9 Scancode Binding (4)",
        "INTERNATIONAL9 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-144",
        "LANG1 Scancode Binding",
        "LANG1",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-144-1",
        "LANG1 Scancode Binding (2)",
        "LANG1 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-144-2",
        "LANG1 Scancode Binding (3)",
        "LANG1 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-144-3",
        "LANG1 Scancode Binding (4)",
        "LANG1 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-145",
        "LANG2 Scancode Binding",
        "LANG2",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-145-1",
        "LANG2 Scancode Binding (2)",
        "LANG2 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-145-2",
        "LANG2 Scancode Binding (3)",
        "LANG2 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-145-3",
        "LANG2 Scancode Binding (4)",
        "LANG2 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-146",
        "LANG3 Scancode Binding",
        "LANG3",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-146-1",
        "LANG3 Scancode Binding (2)",
        "LANG3 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-146-2",
        "LANG3 Scancode Binding (3)",
        "LANG3 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-146-3",
        "LANG3 Scancode Binding (4)",
        "LANG3 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-147",
        "LANG4 Scancode Binding",
        "LANG4",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-147-1",
        "LANG4 Scancode Binding (2)",
        "LANG4 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-147-2",
        "LANG4 Scancode Binding (3)",
        "LANG4 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-147-3",
        "LANG4 Scancode Binding (4)",
        "LANG4 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-148",
        "LANG5 Scancode Binding",
        "LANG5",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-148-1",
        "LANG5 Scancode Binding (2)",
        "LANG5 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-148-2",
        "LANG5 Scancode Binding (3)",
        "LANG5 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-148-3",
        "LANG5 Scancode Binding (4)",
        "LANG5 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-149",
        "LANG6 Scancode Binding",
        "LANG6",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-149-1",
        "LANG6 Scancode Binding (2)",
        "LANG6 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-149-2",
        "LANG6 Scancode Binding (3)",
        "LANG6 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-149-3",
        "LANG6 Scancode Binding (4)",
        "LANG6 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-150",
        "LANG7 Scancode Binding",
        "LANG7",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-150-1",
        "LANG7 Scancode Binding (2)",
        "LANG7 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-150-2",
        "LANG7 Scancode Binding (3)",
        "LANG7 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-150-3",
        "LANG7 Scancode Binding (4)",
        "LANG7 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-151",
        "LANG8 Scancode Binding",
        "LANG8",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-151-1",
        "LANG8 Scancode Binding (2)",
        "LANG8 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-151-2",
        "LANG8 Scancode Binding (3)",
        "LANG8 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-151-3",
        "LANG8 Scancode Binding (4)",
        "LANG8 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-152",
        "LANG9 Scancode Binding",
        "LANG9",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-152-1",
        "LANG9 Scancode Binding (2)",
        "LANG9 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-152-2",
        "LANG9 Scancode Binding (3)",
        "LANG9 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-152-3",
        "LANG9 Scancode Binding (4)",
        "LANG9 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-153",
        "ALTERASE Scancode Binding",
        "ALTERASE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-153-1",
        "ALTERASE Scancode Binding (2)",
        "ALTERASE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-153-2",
        "ALTERASE Scancode Binding (3)",
        "ALTERASE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-153-3",
        "ALTERASE Scancode Binding (4)",
        "ALTERASE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-154",
        "SYSREQ Scancode Binding",
        "SYSREQ",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-154-1",
        "SYSREQ Scancode Binding (2)",
        "SYSREQ (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-154-2",
        "SYSREQ Scancode Binding (3)",
        "SYSREQ (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-154-3",
        "SYSREQ Scancode Binding (4)",
        "SYSREQ (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-155",
        "CANCEL Scancode Binding",
        "CANCEL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-155-1",
        "CANCEL Scancode Binding (2)",
        "CANCEL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-155-2",
        "CANCEL Scancode Binding (3)",
        "CANCEL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-155-3",
        "CANCEL Scancode Binding (4)",
        "CANCEL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-156",
        "CLEAR Scancode Binding",
        "CLEAR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-156-1",
        "CLEAR Scancode Binding (2)",
        "CLEAR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-156-2",
        "CLEAR Scancode Binding (3)",
        "CLEAR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-156-3",
        "CLEAR Scancode Binding (4)",
        "CLEAR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-157",
        "PRIOR Scancode Binding",
        "PRIOR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-157-1",
        "PRIOR Scancode Binding (2)",
        "PRIOR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-157-2",
        "PRIOR Scancode Binding (3)",
        "PRIOR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-157-3",
        "PRIOR Scancode Binding (4)",
        "PRIOR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-158",
        "RETURN2 Scancode Binding",
        "RETURN2",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-158-1",
        "RETURN2 Scancode Binding (2)",
        "RETURN2 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-158-2",
        "RETURN2 Scancode Binding (3)",
        "RETURN2 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-158-3",
        "RETURN2 Scancode Binding (4)",
        "RETURN2 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-159",
        "SEPARATOR Scancode Binding",
        "SEPARATOR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-159-1",
        "SEPARATOR Scancode Binding (2)",
        "SEPARATOR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-159-2",
        "SEPARATOR Scancode Binding (3)",
        "SEPARATOR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-159-3",
        "SEPARATOR Scancode Binding (4)",
        "SEPARATOR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-160",
        "OUT Scancode Binding",
        "OUT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-160-1",
        "OUT Scancode Binding (2)",
        "OUT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-160-2",
        "OUT Scancode Binding (3)",
        "OUT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-160-3",
        "OUT Scancode Binding (4)",
        "OUT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-161",
        "OPER Scancode Binding",
        "OPER",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-161-1",
        "OPER Scancode Binding (2)",
        "OPER (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-161-2",
        "OPER Scancode Binding (3)",
        "OPER (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-161-3",
        "OPER Scancode Binding (4)",
        "OPER (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-162",
        "CLEARAGAIN Scancode Binding",
        "CLEARAGAIN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-162-1",
        "CLEARAGAIN Scancode Binding (2)",
        "CLEARAGAIN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-162-2",
        "CLEARAGAIN Scancode Binding (3)",
        "CLEARAGAIN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-162-3",
        "CLEARAGAIN Scancode Binding (4)",
        "CLEARAGAIN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-163",
        "CRSEL Scancode Binding",
        "CRSEL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-163-1",
        "CRSEL Scancode Binding (2)",
        "CRSEL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-163-2",
        "CRSEL Scancode Binding (3)",
        "CRSEL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-163-3",
        "CRSEL Scancode Binding (4)",
        "CRSEL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-164",
        "EXSEL Scancode Binding",
        "EXSEL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-164-1",
        "EXSEL Scancode Binding (2)",
        "EXSEL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-164-2",
        "EXSEL Scancode Binding (3)",
        "EXSEL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-164-3",
        "EXSEL Scancode Binding (4)",
        "EXSEL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-176",
        "KP_00 Scancode Binding",
        "KP_00",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-176-1",
        "KP_00 Scancode Binding (2)",
        "KP_00 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-176-2",
        "KP_00 Scancode Binding (3)",
        "KP_00 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-176-3",
        "KP_00 Scancode Binding (4)",
        "KP_00 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-177",
        "KP_000 Scancode Binding",
        "KP_000",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-177-1",
        "KP_000 Scancode Binding (2)",
        "KP_000 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-177-2",
        "KP_000 Scancode Binding (3)",
        "KP_000 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-177-3",
        "KP_000 Scancode Binding (4)",
        "KP_000 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-178",
        "THOUSANDSSEPARATOR Scancode Binding",
        "THOUSANDSSEPARATOR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-178-1",
        "THOUSANDSSEPARATOR Scancode Binding (2)",
        "THOUSANDSSEPARATOR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-178-2",
        "THOUSANDSSEPARATOR Scancode Binding (3)",
        "THOUSANDSSEPARATOR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-178-3",
        "THOUSANDSSEPARATOR Scancode Binding (4)",
        "THOUSANDSSEPARATOR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-179",
        "DECIMALSEPARATOR Scancode Binding",
        "DECIMALSEPARATOR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-179-1",
        "DECIMALSEPARATOR Scancode Binding (2)",
        "DECIMALSEPARATOR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-179-2",
        "DECIMALSEPARATOR Scancode Binding (3)",
        "DECIMALSEPARATOR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-179-3",
        "DECIMALSEPARATOR Scancode Binding (4)",
        "DECIMALSEPARATOR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-180",
        "CURRENCYUNIT Scancode Binding",
        "CURRENCYUNIT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-180-1",
        "CURRENCYUNIT Scancode Binding (2)",
        "CURRENCYUNIT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-180-2",
        "CURRENCYUNIT Scancode Binding (3)",
        "CURRENCYUNIT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-180-3",
        "CURRENCYUNIT Scancode Binding (4)",
        "CURRENCYUNIT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-181",
        "CURRENCYSUBUNIT Scancode Binding",
        "CURRENCYSUBUNIT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-181-1",
        "CURRENCYSUBUNIT Scancode Binding (2)",
        "CURRENCYSUBUNIT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-181-2",
        "CURRENCYSUBUNIT Scancode Binding (3)",
        "CURRENCYSUBUNIT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-181-3",
        "CURRENCYSUBUNIT Scancode Binding (4)",
        "CURRENCYSUBUNIT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-182",
        "KP_LEFTPAREN Scancode Binding",
        "KP_LEFTPAREN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-182-1",
        "KP_LEFTPAREN Scancode Binding (2)",
        "KP_LEFTPAREN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-182-2",
        "KP_LEFTPAREN Scancode Binding (3)",
        "KP_LEFTPAREN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-182-3",
        "KP_LEFTPAREN Scancode Binding (4)",
        "KP_LEFTPAREN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-183",
        "KP_RIGHTPAREN Scancode Binding",
        "KP_RIGHTPAREN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-183-1",
        "KP_RIGHTPAREN Scancode Binding (2)",
        "KP_RIGHTPAREN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-183-2",
        "KP_RIGHTPAREN Scancode Binding (3)",
        "KP_RIGHTPAREN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-183-3",
        "KP_RIGHTPAREN Scancode Binding (4)",
        "KP_RIGHTPAREN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-184",
        "KP_LEFTBRACE Scancode Binding",
        "KP_LEFTBRACE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-184-1",
        "KP_LEFTBRACE Scancode Binding (2)",
        "KP_LEFTBRACE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-184-2",
        "KP_LEFTBRACE Scancode Binding (3)",
        "KP_LEFTBRACE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-184-3",
        "KP_LEFTBRACE Scancode Binding (4)",
        "KP_LEFTBRACE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-185",
        "KP_RIGHTBRACE Scancode Binding",
        "KP_RIGHTBRACE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-185-1",
        "KP_RIGHTBRACE Scancode Binding (2)",
        "KP_RIGHTBRACE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-185-2",
        "KP_RIGHTBRACE Scancode Binding (3)",
        "KP_RIGHTBRACE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-185-3",
        "KP_RIGHTBRACE Scancode Binding (4)",
        "KP_RIGHTBRACE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-186",
        "KP_TAB Scancode Binding",
        "KP_TAB",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-186-1",
        "KP_TAB Scancode Binding (2)",
        "KP_TAB (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-186-2",
        "KP_TAB Scancode Binding (3)",
        "KP_TAB (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-186-3",
        "KP_TAB Scancode Binding (4)",
        "KP_TAB (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-187",
        "KP_BACKSPACE Scancode Binding",
        "KP_BACKSPACE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-187-1",
        "KP_BACKSPACE Scancode Binding (2)",
        "KP_BACKSPACE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-187-2",
        "KP_BACKSPACE Scancode Binding (3)",
        "KP_BACKSPACE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-187-3",
        "KP_BACKSPACE Scancode Binding (4)",
        "KP_BACKSPACE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-188",
        "KP_A Scancode Binding",
        "KP_A",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-188-1",
        "KP_A Scancode Binding (2)",
        "KP_A (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-188-2",
        "KP_A Scancode Binding (3)",
        "KP_A (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-188-3",
        "KP_A Scancode Binding (4)",
        "KP_A (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-189",
        "KP_B Scancode Binding",
        "KP_B",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-189-1",
        "KP_B Scancode Binding (2)",
        "KP_B (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-189-2",
        "KP_B Scancode Binding (3)",
        "KP_B (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-189-3",
        "KP_B Scancode Binding (4)",
        "KP_B (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-190",
        "KP_C Scancode Binding",
        "KP_C",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-190-1",
        "KP_C Scancode Binding (2)",
        "KP_C (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-190-2",
        "KP_C Scancode Binding (3)",
        "KP_C (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-190-3",
        "KP_C Scancode Binding (4)",
        "KP_C (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-191",
        "KP_D Scancode Binding",
        "KP_D",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-191-1",
        "KP_D Scancode Binding (2)",
        "KP_D (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-191-2",
        "KP_D Scancode Binding (3)",
        "KP_D (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-191-3",
        "KP_D Scancode Binding (4)",
        "KP_D (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-192",
        "KP_E Scancode Binding",
        "KP_E",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-192-1",
        "KP_E Scancode Binding (2)",
        "KP_E (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-192-2",
        "KP_E Scancode Binding (3)",
        "KP_E (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-192-3",
        "KP_E Scancode Binding (4)",
        "KP_E (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-193",
        "KP_F Scancode Binding",
        "KP_F",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-193-1",
        "KP_F Scancode Binding (2)",
        "KP_F (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-193-2",
        "KP_F Scancode Binding (3)",
        "KP_F (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-193-3",
        "KP_F Scancode Binding (4)",
        "KP_F (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-194",
        "KP_XOR Scancode Binding",
        "KP_XOR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-194-1",
        "KP_XOR Scancode Binding (2)",
        "KP_XOR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-194-2",
        "KP_XOR Scancode Binding (3)",
        "KP_XOR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-194-3",
        "KP_XOR Scancode Binding (4)",
        "KP_XOR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-195",
        "KP_POWER Scancode Binding",
        "KP_POWER",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-195-1",
        "KP_POWER Scancode Binding (2)",
        "KP_POWER (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-195-2",
        "KP_POWER Scancode Binding (3)",
        "KP_POWER (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-195-3",
        "KP_POWER Scancode Binding (4)",
        "KP_POWER (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-196",
        "KP_PERCENT Scancode Binding",
        "KP_PERCENT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-196-1",
        "KP_PERCENT Scancode Binding (2)",
        "KP_PERCENT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-196-2",
        "KP_PERCENT Scancode Binding (3)",
        "KP_PERCENT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-196-3",
        "KP_PERCENT Scancode Binding (4)",
        "KP_PERCENT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-197",
        "KP_LESS Scancode Binding",
        "KP_LESS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-197-1",
        "KP_LESS Scancode Binding (2)",
        "KP_LESS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-197-2",
        "KP_LESS Scancode Binding (3)",
        "KP_LESS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-197-3",
        "KP_LESS Scancode Binding (4)",
        "KP_LESS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-198",
        "KP_GREATER Scancode Binding",
        "KP_GREATER",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-198-1",
        "KP_GREATER Scancode Binding (2)",
        "KP_GREATER (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-198-2",
        "KP_GREATER Scancode Binding (3)",
        "KP_GREATER (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-198-3",
        "KP_GREATER Scancode Binding (4)",
        "KP_GREATER (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-199",
        "KP_AMPERSAND Scancode Binding",
        "KP_AMPERSAND",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-199-1",
        "KP_AMPERSAND Scancode Binding (2)",
        "KP_AMPERSAND (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-199-2",
        "KP_AMPERSAND Scancode Binding (3)",
        "KP_AMPERSAND (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-199-3",
        "KP_AMPERSAND Scancode Binding (4)",
        "KP_AMPERSAND (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-200",
        "KP_DBLAMPERSAND Scancode Binding",
        "KP_DBLAMPERSAND",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-200-1",
        "KP_DBLAMPERSAND Scancode Binding (2)",
        "KP_DBLAMPERSAND (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-200-2",
        "KP_DBLAMPERSAND Scancode Binding (3)",
        "KP_DBLAMPERSAND (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-200-3",
        "KP_DBLAMPERSAND Scancode Binding (4)",
        "KP_DBLAMPERSAND (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-201",
        "KP_VERTICALBAR Scancode Binding",
        "KP_VERTICALBAR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-201-1",
        "KP_VERTICALBAR Scancode Binding (2)",
        "KP_VERTICALBAR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-201-2",
        "KP_VERTICALBAR Scancode Binding (3)",
        "KP_VERTICALBAR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-201-3",
        "KP_VERTICALBAR Scancode Binding (4)",
        "KP_VERTICALBAR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-202",
        "KP_DBLVERTICALBAR Scancode Binding",
        "KP_DBLVERTICALBAR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-202-1",
        "KP_DBLVERTICALBAR Scancode Binding (2)",
        "KP_DBLVERTICALBAR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-202-2",
        "KP_DBLVERTICALBAR Scancode Binding (3)",
        "KP_DBLVERTICALBAR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-202-3",
        "KP_DBLVERTICALBAR Scancode Binding (4)",
        "KP_DBLVERTICALBAR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-203",
        "KP_COLON Scancode Binding",
        "KP_COLON",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-203-1",
        "KP_COLON Scancode Binding (2)",
        "KP_COLON (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-203-2",
        "KP_COLON Scancode Binding (3)",
        "KP_COLON (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-203-3",
        "KP_COLON Scancode Binding (4)",
        "KP_COLON (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-204",
        "KP_HASH Scancode Binding",
        "KP_HASH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-204-1",
        "KP_HASH Scancode Binding (2)",
        "KP_HASH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-204-2",
        "KP_HASH Scancode Binding (3)",
        "KP_HASH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-204-3",
        "KP_HASH Scancode Binding (4)",
        "KP_HASH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-205",
        "KP_SPACE Scancode Binding",
        "KP_SPACE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-205-1",
        "KP_SPACE Scancode Binding (2)",
        "KP_SPACE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-205-2",
        "KP_SPACE Scancode Binding (3)",
        "KP_SPACE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-205-3",
        "KP_SPACE Scancode Binding (4)",
        "KP_SPACE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-206",
        "KP_AT Scancode Binding",
        "KP_AT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-206-1",
        "KP_AT Scancode Binding (2)",
        "KP_AT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-206-2",
        "KP_AT Scancode Binding (3)",
        "KP_AT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-206-3",
        "KP_AT Scancode Binding (4)",
        "KP_AT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-207",
        "KP_EXCLAM Scancode Binding",
        "KP_EXCLAM",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-207-1",
        "KP_EXCLAM Scancode Binding (2)",
        "KP_EXCLAM (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-207-2",
        "KP_EXCLAM Scancode Binding (3)",
        "KP_EXCLAM (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-207-3",
        "KP_EXCLAM Scancode Binding (4)",
        "KP_EXCLAM (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-208",
        "KP_MEMSTORE Scancode Binding",
        "KP_MEMSTORE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-208-1",
        "KP_MEMSTORE Scancode Binding (2)",
        "KP_MEMSTORE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-208-2",
        "KP_MEMSTORE Scancode Binding (3)",
        "KP_MEMSTORE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-208-3",
        "KP_MEMSTORE Scancode Binding (4)",
        "KP_MEMSTORE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-209",
        "KP_MEMRECALL Scancode Binding",
        "KP_MEMRECALL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-209-1",
        "KP_MEMRECALL Scancode Binding (2)",
        "KP_MEMRECALL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-209-2",
        "KP_MEMRECALL Scancode Binding (3)",
        "KP_MEMRECALL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-209-3",
        "KP_MEMRECALL Scancode Binding (4)",
        "KP_MEMRECALL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-210",
        "KP_MEMCLEAR Scancode Binding",
        "KP_MEMCLEAR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-210-1",
        "KP_MEMCLEAR Scancode Binding (2)",
        "KP_MEMCLEAR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-210-2",
        "KP_MEMCLEAR Scancode Binding (3)",
        "KP_MEMCLEAR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-210-3",
        "KP_MEMCLEAR Scancode Binding (4)",
        "KP_MEMCLEAR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-211",
        "KP_MEMADD Scancode Binding",
        "KP_MEMADD",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-211-1",
        "KP_MEMADD Scancode Binding (2)",
        "KP_MEMADD (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-211-2",
        "KP_MEMADD Scancode Binding (3)",
        "KP_MEMADD (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-211-3",
        "KP_MEMADD Scancode Binding (4)",
        "KP_MEMADD (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-212",
        "KP_MEMSUBTRACT Scancode Binding",
        "KP_MEMSUBTRACT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-212-1",
        "KP_MEMSUBTRACT Scancode Binding (2)",
        "KP_MEMSUBTRACT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-212-2",
        "KP_MEMSUBTRACT Scancode Binding (3)",
        "KP_MEMSUBTRACT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-212-3",
        "KP_MEMSUBTRACT Scancode Binding (4)",
        "KP_MEMSUBTRACT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-213",
        "KP_MEMMULTIPLY Scancode Binding",
        "KP_MEMMULTIPLY",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-213-1",
        "KP_MEMMULTIPLY Scancode Binding (2)",
        "KP_MEMMULTIPLY (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-213-2",
        "KP_MEMMULTIPLY Scancode Binding (3)",
        "KP_MEMMULTIPLY (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-213-3",
        "KP_MEMMULTIPLY Scancode Binding (4)",
        "KP_MEMMULTIPLY (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-214",
        "KP_MEMDIVIDE Scancode Binding",
        "KP_MEMDIVIDE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-214-1",
        "KP_MEMDIVIDE Scancode Binding (2)",
        "KP_MEMDIVIDE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-214-2",
        "KP_MEMDIVIDE Scancode Binding (3)",
        "KP_MEMDIVIDE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-214-3",
        "KP_MEMDIVIDE Scancode Binding (4)",
        "KP_MEMDIVIDE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-215",
        "KP_PLUSMINUS Scancode Binding",
        "KP_PLUSMINUS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-215-1",
        "KP_PLUSMINUS Scancode Binding (2)",
        "KP_PLUSMINUS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-215-2",
        "KP_PLUSMINUS Scancode Binding (3)",
        "KP_PLUSMINUS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-215-3",
        "KP_PLUSMINUS Scancode Binding (4)",
        "KP_PLUSMINUS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-216",
        "KP_CLEAR Scancode Binding",
        "KP_CLEAR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-216-1",
        "KP_CLEAR Scancode Binding (2)",
        "KP_CLEAR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-216-2",
        "KP_CLEAR Scancode Binding (3)",
        "KP_CLEAR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-216-3",
        "KP_CLEAR Scancode Binding (4)",
        "KP_CLEAR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-217",
        "KP_CLEARENTRY Scancode Binding",
        "KP_CLEARENTRY",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-217-1",
        "KP_CLEARENTRY Scancode Binding (2)",
        "KP_CLEARENTRY (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-217-2",
        "KP_CLEARENTRY Scancode Binding (3)",
        "KP_CLEARENTRY (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-217-3",
        "KP_CLEARENTRY Scancode Binding (4)",
        "KP_CLEARENTRY (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-218",
        "KP_BINARY Scancode Binding",
        "KP_BINARY",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-218-1",
        "KP_BINARY Scancode Binding (2)",
        "KP_BINARY (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-218-2",
        "KP_BINARY Scancode Binding (3)",
        "KP_BINARY (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-218-3",
        "KP_BINARY Scancode Binding (4)",
        "KP_BINARY (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-219",
        "KP_OCTAL Scancode Binding",
        "KP_OCTAL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-219-1",
        "KP_OCTAL Scancode Binding (2)",
        "KP_OCTAL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-219-2",
        "KP_OCTAL Scancode Binding (3)",
        "KP_OCTAL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-219-3",
        "KP_OCTAL Scancode Binding (4)",
        "KP_OCTAL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-220",
        "KP_DECIMAL Scancode Binding",
        "KP_DECIMAL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-220-1",
        "KP_DECIMAL Scancode Binding (2)",
        "KP_DECIMAL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-220-2",
        "KP_DECIMAL Scancode Binding (3)",
        "KP_DECIMAL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-220-3",
        "KP_DECIMAL Scancode Binding (4)",
        "KP_DECIMAL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-221",
        "KP_HEXADECIMAL Scancode Binding",
        "KP_HEXADECIMAL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-221-1",
        "KP_HEXADECIMAL Scancode Binding (2)",
        "KP_HEXADECIMAL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-221-2",
        "KP_HEXADECIMAL Scancode Binding (3)",
        "KP_HEXADECIMAL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-221-3",
        "KP_HEXADECIMAL Scancode Binding (4)",
        "KP_HEXADECIMAL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-224",
        "LCTRL Scancode Binding",
        "LCTRL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::CTRL)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-224-1",
        "LCTRL Scancode Binding (2)",
        "LCTRL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-224-2",
        "LCTRL Scancode Binding (3)",
        "LCTRL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-224-3",
        "LCTRL Scancode Binding (4)",
        "LCTRL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-225",
        "LSHIFT Scancode Binding",
        "LSHIFT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::SHIFT)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-225-1",
        "LSHIFT Scancode Binding (2)",
        "LSHIFT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::A)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-225-2",
        "LSHIFT Scancode Binding (3)",
        "LSHIFT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-225-3",
        "LSHIFT Scancode Binding (4)",
        "LSHIFT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-226",
        "LALT Scancode Binding",
        "LALT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::ALT)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-226-1",
        "LALT Scancode Binding (2)",
        "LALT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-226-2",
        "LALT Scancode Binding (3)",
        "LALT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-226-3",
        "LALT Scancode Binding (4)",
        "LALT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-227",
        "LGUI Scancode Binding",
        "LGUI",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-227-1",
        "LGUI Scancode Binding (2)",
        "LGUI (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-227-2",
        "LGUI Scancode Binding (3)",
        "LGUI (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-227-3",
        "LGUI Scancode Binding (4)",
        "LGUI (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-228",
        "RCTRL Scancode Binding",
        "RCTRL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::CTRL)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-228-1",
        "RCTRL Scancode Binding (2)",
        "RCTRL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-228-2",
        "RCTRL Scancode Binding (3)",
        "RCTRL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-228-3",
        "RCTRL Scancode Binding (4)",
        "RCTRL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-229",
        "RSHIFT Scancode Binding",
        "RSHIFT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::SHIFT)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-229-1",
        "RSHIFT Scancode Binding (2)",
        "RSHIFT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-229-2",
        "RSHIFT Scancode Binding (3)",
        "RSHIFT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-229-3",
        "RSHIFT Scancode Binding (4)",
        "RSHIFT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-230",
        "RALT Scancode Binding",
        "RALT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (Same as Input::ALT)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-230-1",
        "RALT Scancode Binding (2)",
        "RALT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-230-2",
        "RALT Scancode Binding (3)",
        "RALT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-230-3",
        "RALT Scancode Binding (4)",
        "RALT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-231",
        "RGUI Scancode Binding",
        "RGUI",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-231-1",
        "RGUI Scancode Binding (2)",
        "RGUI (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-231-2",
        "RGUI Scancode Binding (3)",
        "RGUI (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-231-3",
        "RGUI Scancode Binding (4)",
        "RGUI (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-257",
        "MODE Scancode Binding",
        "MODE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-257-1",
        "MODE Scancode Binding (2)",
        "MODE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-257-2",
        "MODE Scancode Binding (3)",
        "MODE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-257-3",
        "MODE Scancode Binding (4)",
        "MODE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-258",
        "AUDIONEXT Scancode Binding",
        "AUDIONEXT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-258-1",
        "AUDIONEXT Scancode Binding (2)",
        "AUDIONEXT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-258-2",
        "AUDIONEXT Scancode Binding (3)",
        "AUDIONEXT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-258-3",
        "AUDIONEXT Scancode Binding (4)",
        "AUDIONEXT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-259",
        "AUDIOPREV Scancode Binding",
        "AUDIOPREV",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-259-1",
        "AUDIOPREV Scancode Binding (2)",
        "AUDIOPREV (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-259-2",
        "AUDIOPREV Scancode Binding (3)",
        "AUDIOPREV (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-259-3",
        "AUDIOPREV Scancode Binding (4)",
        "AUDIOPREV (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-260",
        "AUDIOSTOP Scancode Binding",
        "AUDIOSTOP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-260-1",
        "AUDIOSTOP Scancode Binding (2)",
        "AUDIOSTOP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-260-2",
        "AUDIOSTOP Scancode Binding (3)",
        "AUDIOSTOP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-260-3",
        "AUDIOSTOP Scancode Binding (4)",
        "AUDIOSTOP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-261",
        "AUDIOPLAY Scancode Binding",
        "AUDIOPLAY",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-261-1",
        "AUDIOPLAY Scancode Binding (2)",
        "AUDIOPLAY (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-261-2",
        "AUDIOPLAY Scancode Binding (3)",
        "AUDIOPLAY (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-261-3",
        "AUDIOPLAY Scancode Binding (4)",
        "AUDIOPLAY (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-262",
        "AUDIOMUTE Scancode Binding",
        "AUDIOMUTE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-262-1",
        "AUDIOMUTE Scancode Binding (2)",
        "AUDIOMUTE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-262-2",
        "AUDIOMUTE Scancode Binding (3)",
        "AUDIOMUTE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-262-3",
        "AUDIOMUTE Scancode Binding (4)",
        "AUDIOMUTE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-263",
        "MEDIASELECT Scancode Binding",
        "MEDIASELECT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-263-1",
        "MEDIASELECT Scancode Binding (2)",
        "MEDIASELECT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-263-2",
        "MEDIASELECT Scancode Binding (3)",
        "MEDIASELECT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-263-3",
        "MEDIASELECT Scancode Binding (4)",
        "MEDIASELECT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-264",
        "WWW Scancode Binding",
        "WWW",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-264-1",
        "WWW Scancode Binding (2)",
        "WWW (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-264-2",
        "WWW Scancode Binding (3)",
        "WWW (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-264-3",
        "WWW Scancode Binding (4)",
        "WWW (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-265",
        "MAIL Scancode Binding",
        "MAIL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-265-1",
        "MAIL Scancode Binding (2)",
        "MAIL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-265-2",
        "MAIL Scancode Binding (3)",
        "MAIL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-265-3",
        "MAIL Scancode Binding (4)",
        "MAIL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-266",
        "CALCULATOR Scancode Binding",
        "CALCULATOR",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-266-1",
        "CALCULATOR Scancode Binding (2)",
        "CALCULATOR (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-266-2",
        "CALCULATOR Scancode Binding (3)",
        "CALCULATOR (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-266-3",
        "CALCULATOR Scancode Binding (4)",
        "CALCULATOR (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-267",
        "COMPUTER Scancode Binding",
        "COMPUTER",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-267-1",
        "COMPUTER Scancode Binding (2)",
        "COMPUTER (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-267-2",
        "COMPUTER Scancode Binding (3)",
        "COMPUTER (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-267-3",
        "COMPUTER Scancode Binding (4)",
        "COMPUTER (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-268",
        "AC_SEARCH Scancode Binding",
        "AC_SEARCH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-268-1",
        "AC_SEARCH Scancode Binding (2)",
        "AC_SEARCH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-268-2",
        "AC_SEARCH Scancode Binding (3)",
        "AC_SEARCH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-268-3",
        "AC_SEARCH Scancode Binding (4)",
        "AC_SEARCH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-269",
        "AC_HOME Scancode Binding",
        "AC_HOME",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-269-1",
        "AC_HOME Scancode Binding (2)",
        "AC_HOME (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-269-2",
        "AC_HOME Scancode Binding (3)",
        "AC_HOME (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-269-3",
        "AC_HOME Scancode Binding (4)",
        "AC_HOME (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-270",
        "AC_BACK Scancode Binding",
        "AC_BACK",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-270-1",
        "AC_BACK Scancode Binding (2)",
        "AC_BACK (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-270-2",
        "AC_BACK Scancode Binding (3)",
        "AC_BACK (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-270-3",
        "AC_BACK Scancode Binding (4)",
        "AC_BACK (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-271",
        "AC_FORWARD Scancode Binding",
        "AC_FORWARD",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-271-1",
        "AC_FORWARD Scancode Binding (2)",
        "AC_FORWARD (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-271-2",
        "AC_FORWARD Scancode Binding (3)",
        "AC_FORWARD (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-271-3",
        "AC_FORWARD Scancode Binding (4)",
        "AC_FORWARD (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-272",
        "AC_STOP Scancode Binding",
        "AC_STOP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-272-1",
        "AC_STOP Scancode Binding (2)",
        "AC_STOP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-272-2",
        "AC_STOP Scancode Binding (3)",
        "AC_STOP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-272-3",
        "AC_STOP Scancode Binding (4)",
        "AC_STOP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-273",
        "AC_REFRESH Scancode Binding",
        "AC_REFRESH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-273-1",
        "AC_REFRESH Scancode Binding (2)",
        "AC_REFRESH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-273-2",
        "AC_REFRESH Scancode Binding (3)",
        "AC_REFRESH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-273-3",
        "AC_REFRESH Scancode Binding (4)",
        "AC_REFRESH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-274",
        "AC_BOOKMARKS Scancode Binding",
        "AC_BOOKMARKS",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-274-1",
        "AC_BOOKMARKS Scancode Binding (2)",
        "AC_BOOKMARKS (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-274-2",
        "AC_BOOKMARKS Scancode Binding (3)",
        "AC_BOOKMARKS (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-274-3",
        "AC_BOOKMARKS Scancode Binding (4)",
        "AC_BOOKMARKS (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-275",
        "BRIGHTNESSDOWN Scancode Binding",
        "BRIGHTNESSDOWN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-275-1",
        "BRIGHTNESSDOWN Scancode Binding (2)",
        "BRIGHTNESSDOWN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-275-2",
        "BRIGHTNESSDOWN Scancode Binding (3)",
        "BRIGHTNESSDOWN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-275-3",
        "BRIGHTNESSDOWN Scancode Binding (4)",
        "BRIGHTNESSDOWN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-276",
        "BRIGHTNESSUP Scancode Binding",
        "BRIGHTNESSUP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-276-1",
        "BRIGHTNESSUP Scancode Binding (2)",
        "BRIGHTNESSUP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-276-2",
        "BRIGHTNESSUP Scancode Binding (3)",
        "BRIGHTNESSUP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-276-3",
        "BRIGHTNESSUP Scancode Binding (4)",
        "BRIGHTNESSUP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-277",
        "DISPLAYSWITCH Scancode Binding",
        "DISPLAYSWITCH",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-277-1",
        "DISPLAYSWITCH Scancode Binding (2)",
        "DISPLAYSWITCH (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-277-2",
        "DISPLAYSWITCH Scancode Binding (3)",
        "DISPLAYSWITCH (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-277-3",
        "DISPLAYSWITCH Scancode Binding (4)",
        "DISPLAYSWITCH (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-278",
        "KBDILLUMTOGGLE Scancode Binding",
        "KBDILLUMTOGGLE",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-278-1",
        "KBDILLUMTOGGLE Scancode Binding (2)",
        "KBDILLUMTOGGLE (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-278-2",
        "KBDILLUMTOGGLE Scancode Binding (3)",
        "KBDILLUMTOGGLE (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-278-3",
        "KBDILLUMTOGGLE Scancode Binding (4)",
        "KBDILLUMTOGGLE (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-279",
        "KBDILLUMDOWN Scancode Binding",
        "KBDILLUMDOWN",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-279-1",
        "KBDILLUMDOWN Scancode Binding (2)",
        "KBDILLUMDOWN (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-279-2",
        "KBDILLUMDOWN Scancode Binding (3)",
        "KBDILLUMDOWN (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-279-3",
        "KBDILLUMDOWN Scancode Binding (4)",
        "KBDILLUMDOWN (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-280",
        "KBDILLUMUP Scancode Binding",
        "KBDILLUMUP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-280-1",
        "KBDILLUMUP Scancode Binding (2)",
        "KBDILLUMUP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-280-2",
        "KBDILLUMUP Scancode Binding (3)",
        "KBDILLUMUP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-280-3",
        "KBDILLUMUP Scancode Binding (4)",
        "KBDILLUMUP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-281",
        "EJECT Scancode Binding",
        "EJECT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-281-1",
        "EJECT Scancode Binding (2)",
        "EJECT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-281-2",
        "EJECT Scancode Binding (3)",
        "EJECT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-281-3",
        "EJECT Scancode Binding (4)",
        "EJECT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-282",
        "SLEEP Scancode Binding",
        "SLEEP",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-282-1",
        "SLEEP Scancode Binding (2)",
        "SLEEP (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-282-2",
        "SLEEP Scancode Binding (3)",
        "SLEEP (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-282-3",
        "SLEEP Scancode Binding (4)",
        "SLEEP (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-283",
        "APP1 Scancode Binding",
        "APP1",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-283-1",
        "APP1 Scancode Binding (2)",
        "APP1 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-283-2",
        "APP1 Scancode Binding (3)",
        "APP1 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-283-3",
        "APP1 Scancode Binding (4)",
        "APP1 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-284",
        "APP2 Scancode Binding",
        "APP2",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-284-1",
        "APP2 Scancode Binding (2)",
        "APP2 (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-284-2",
        "APP2 Scancode Binding (3)",
        "APP2 (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-284-3",
        "APP2 Scancode Binding (4)",
        "APP2 (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-285",
        "AUDIOREWIND Scancode Binding",
        "AUDIOREWIND",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-285-1",
        "AUDIOREWIND Scancode Binding (2)",
        "AUDIOREWIND (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-285-2",
        "AUDIOREWIND Scancode Binding (3)",
        "AUDIOREWIND (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-285-3",
        "AUDIOREWIND Scancode Binding (4)",
        "AUDIOREWIND (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-286",
        "AUDIOFASTFORWARD Scancode Binding",
        "AUDIOFASTFORWARD",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-286-1",
        "AUDIOFASTFORWARD Scancode Binding (2)",
        "AUDIOFASTFORWARD (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-286-2",
        "AUDIOFASTFORWARD Scancode Binding (3)",
        "AUDIOFASTFORWARD (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-286-3",
        "AUDIOFASTFORWARD Scancode Binding (4)",
        "AUDIOFASTFORWARD (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-287",
        "SOFTLEFT Scancode Binding",
        "SOFTLEFT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-287-1",
        "SOFTLEFT Scancode Binding (2)",
        "SOFTLEFT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-287-2",
        "SOFTLEFT Scancode Binding (3)",
        "SOFTLEFT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-287-3",
        "SOFTLEFT Scancode Binding (4)",
        "SOFTLEFT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-288",
        "SOFTRIGHT Scancode Binding",
        "SOFTRIGHT",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-288-1",
        "SOFTRIGHT Scancode Binding (2)",
        "SOFTRIGHT (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-288-2",
        "SOFTRIGHT Scancode Binding (3)",
        "SOFTRIGHT (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-288-3",
        "SOFTRIGHT Scancode Binding (4)",
        "SOFTRIGHT (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-289",
        "CALL Scancode Binding",
        "CALL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-289-1",
        "CALL Scancode Binding (2)",
        "CALL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-289-2",
        "CALL Scancode Binding (3)",
        "CALL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-289-3",
        "CALL Scancode Binding (4)",
        "CALL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-290",
        "ENDCALL Scancode Binding",
        "ENDCALL",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-290-1",
        "ENDCALL Scancode Binding (2)",
        "ENDCALL (2)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-290-2",
        "ENDCALL Scancode Binding (3)",
        "ENDCALL (3)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_scancode-290-3",
        "ENDCALL Scancode Binding (4)",
        "ENDCALL (4)",
        nullptr,
        nullptr,
        "scancode",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-0",
        "A Controller Binding",
        "A",
        "The A button on the controller, used to confirm an action. This is the cross button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (A on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-0-1",
        "A Controller Binding (2)",
        "A (2)",
        "The A button on the controller, used to confirm an action. This is the cross button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-0-2",
        "A Controller Binding (3)",
        "A (3)",
        "The A button on the controller, used to confirm an action. This is the cross button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-0-3",
        "A Controller Binding (4)",
        "A (4)",
        "The A button on the controller, used to confirm an action. This is the cross button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-1",
        "B Controller Binding",
        "B",
        "The B button on the controller, used to cancel an action. This is the circle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (B on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-1-1",
        "B Controller Binding (2)",
        "B (2)",
        "The B button on the controller, used to cancel an action. This is the circle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-1-2",
        "B Controller Binding (3)",
        "B (3)",
        "The B button on the controller, used to cancel an action. This is the circle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-1-3",
        "B Controller Binding (4)",
        "B (4)",
        "The B button on the controller, used to cancel an action. This is the circle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-2",
        "X Controller Binding",
        "X",
        "The X button on the controller. This is the square button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (X on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-2-1",
        "X Controller Binding (2)",
        "X (2)",
        "The X button on the controller. This is the square button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-2-2",
        "X Controller Binding (3)",
        "X (3)",
        "The X button on the controller. This is the square button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-2-3",
        "X Controller Binding (4)",
        "X (4)",
        "The X button on the controller. This is the square button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-3",
        "Y Controller Binding",
        "Y",
        "The Y button on the controller. This is the triangle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (Y on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-3-1",
        "Y Controller Binding (2)",
        "Y (2)",
        "The Y button on the controller. This is the triangle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-3-2",
        "Y Controller Binding (3)",
        "Y (3)",
        "The Y button on the controller. This is the triangle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-3-3",
        "Y Controller Binding (4)",
        "Y (4)",
        "The Y button on the controller. This is the triangle button on a PlayStation controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-4",
        "BACK Controller Binding",
        "BACK",
        "The select or back button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (Select on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-4-1",
        "BACK Controller Binding (2)",
        "BACK (2)",
        "The select or back button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-4-2",
        "BACK Controller Binding (3)",
        "BACK (3)",
        "The select or back button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-4-3",
        "BACK Controller Binding (4)",
        "BACK (4)",
        "The select or back button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-5",
        "GUIDE Controller Binding",
        "GUIDE",
        "The button on the controller that causes a game console to open its system menu.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-5-1",
        "GUIDE Controller Binding (2)",
        "GUIDE (2)",
        "The button on the controller that causes a game console to open its system menu.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-5-2",
        "GUIDE Controller Binding (3)",
        "GUIDE (3)",
        "The button on the controller that causes a game console to open its system menu.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-5-3",
        "GUIDE Controller Binding (4)",
        "GUIDE (4)",
        "The button on the controller that causes a game console to open its system menu.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-6",
        "START Controller Binding",
        "START",
        "The start or forward button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (Start on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-6-1",
        "START Controller Binding (2)",
        "START (2)",
        "The start or forward button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-6-2",
        "START Controller Binding (3)",
        "START (3)",
        "The start or forward button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-6-3",
        "START Controller Binding (4)",
        "START (4)",
        "The start or forward button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-7",
        "LEFTSTICK Controller Binding",
        "LEFTSTICK",
        "The L3 button on the controller, typically triggered by pressing on the left analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (L3 on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-7-1",
        "LEFTSTICK Controller Binding (2)",
        "LEFTSTICK (2)",
        "The L3 button on the controller, typically triggered by pressing on the left analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-7-2",
        "LEFTSTICK Controller Binding (3)",
        "LEFTSTICK (3)",
        "The L3 button on the controller, typically triggered by pressing on the left analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-7-3",
        "LEFTSTICK Controller Binding (4)",
        "LEFTSTICK (4)",
        "The L3 button on the controller, typically triggered by pressing on the left analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-8",
        "RIGHTSTICK Controller Binding",
        "RIGHTSTICK",
        "The R3 button on the controller, typically triggered by pressing on the right analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (R3 on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-8-1",
        "RIGHTSTICK Controller Binding (2)",
        "RIGHTSTICK (2)",
        "The R3 button on the controller, typically triggered by pressing on the right analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-8-2",
        "RIGHTSTICK Controller Binding (3)",
        "RIGHTSTICK (3)",
        "The R3 button on the controller, typically triggered by pressing on the right analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-8-3",
        "RIGHTSTICK Controller Binding (4)",
        "RIGHTSTICK (4)",
        "The R3 button on the controller, typically triggered by pressing on the right analog stick.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-9",
        "LEFTSHOULDER Controller Binding",
        "LEFTSHOULDER",
        "The left shoulder button or L1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (L1 on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-9-1",
        "LEFTSHOULDER Controller Binding (2)",
        "LEFTSHOULDER (2)",
        "The left shoulder button or L1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-9-2",
        "LEFTSHOULDER Controller Binding (3)",
        "LEFTSHOULDER (3)",
        "The left shoulder button or L1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-9-3",
        "LEFTSHOULDER Controller Binding (4)",
        "LEFTSHOULDER (4)",
        "The left shoulder button or L1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-10",
        "RIGHTSHOULDER Controller Binding",
        "RIGHTSHOULDER",
        "The right shoulder button or R1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (R1 on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-10-1",
        "RIGHTSHOULDER Controller Binding (2)",
        "RIGHTSHOULDER (2)",
        "The right shoulder button or R1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-10-2",
        "RIGHTSHOULDER Controller Binding (3)",
        "RIGHTSHOULDER (3)",
        "The right shoulder button or R1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-10-3",
        "RIGHTSHOULDER Controller Binding (4)",
        "RIGHTSHOULDER (4)",
        "The right shoulder button or R1 button on the controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-11",
        "DPAD_UP Controller Binding",
        "DPAD_UP",
        "The up button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (Up on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-11-1",
        "DPAD_UP Controller Binding (2)",
        "DPAD_UP (2)",
        "The up button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-11-2",
        "DPAD_UP Controller Binding (3)",
        "DPAD_UP (3)",
        "The up button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-11-3",
        "DPAD_UP Controller Binding (4)",
        "DPAD_UP (4)",
        "The up button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-12",
        "DPAD_DOWN Controller Binding",
        "DPAD_DOWN",
        "The down button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (Down on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-12-1",
        "DPAD_DOWN Controller Binding (2)",
        "DPAD_DOWN (2)",
        "The down button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-12-2",
        "DPAD_DOWN Controller Binding (3)",
        "DPAD_DOWN (3)",
        "The down button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-12-3",
        "DPAD_DOWN Controller Binding (4)",
        "DPAD_DOWN (4)",
        "The down button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-13",
        "DPAD_LEFT Controller Binding",
        "DPAD_LEFT",
        "The left button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (Left on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-13-1",
        "DPAD_LEFT Controller Binding (2)",
        "DPAD_LEFT (2)",
        "The left button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-13-2",
        "DPAD_LEFT Controller Binding (3)",
        "DPAD_LEFT (3)",
        "The left button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-13-3",
        "DPAD_LEFT Controller Binding (4)",
        "DPAD_LEFT (4)",
        "The left button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-14",
        "DPAD_RIGHT Controller Binding",
        "DPAD_RIGHT",
        "The right button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (Right on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-14-1",
        "DPAD_RIGHT Controller Binding (2)",
        "DPAD_RIGHT (2)",
        "The right button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-14-2",
        "DPAD_RIGHT Controller Binding (3)",
        "DPAD_RIGHT (3)",
        "The right button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-14-3",
        "DPAD_RIGHT Controller Binding (4)",
        "DPAD_RIGHT (4)",
        "The right button on the controller's directional pad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-15",
        "MISC1 Controller Binding",
        "MISC1",
        "Typically the button on the controller that captures a screenshot or video recording of gameplay.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-15-1",
        "MISC1 Controller Binding (2)",
        "MISC1 (2)",
        "Typically the button on the controller that captures a screenshot or video recording of gameplay.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-15-2",
        "MISC1 Controller Binding (3)",
        "MISC1 (3)",
        "Typically the button on the controller that captures a screenshot or video recording of gameplay.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-15-3",
        "MISC1 Controller Binding (4)",
        "MISC1 (4)",
        "Typically the button on the controller that captures a screenshot or video recording of gameplay.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-16",
        "PADDLE1 Controller Binding",
        "PADDLE1",
        "The top left paddle button on an Xbox controller or the left trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (L2 on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-16-1",
        "PADDLE1 Controller Binding (2)",
        "PADDLE1 (2)",
        "The top left paddle button on an Xbox controller or the left trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-16-2",
        "PADDLE1 Controller Binding (3)",
        "PADDLE1 (3)",
        "The top left paddle button on an Xbox controller or the left trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-16-3",
        "PADDLE1 Controller Binding (4)",
        "PADDLE1 (4)",
        "The top left paddle button on an Xbox controller or the left trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-17",
        "PADDLE2 Controller Binding",
        "PADDLE2",
        "The top right paddle button on an Xbox controller or the right trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (R2 on Port 1)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-17-1",
        "PADDLE2 Controller Binding (2)",
        "PADDLE2 (2)",
        "The top right paddle button on an Xbox controller or the right trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-17-2",
        "PADDLE2 Controller Binding (3)",
        "PADDLE2 (3)",
        "The top right paddle button on an Xbox controller or the right trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-17-3",
        "PADDLE2 Controller Binding (4)",
        "PADDLE2 (4)",
        "The top right paddle button on an Xbox controller or the right trigger button on other controllers.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-18",
        "PADDLE3 Controller Binding",
        "PADDLE3",
        "The bottom left paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-18-1",
        "PADDLE3 Controller Binding (2)",
        "PADDLE3 (2)",
        "The bottom left paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-18-2",
        "PADDLE3 Controller Binding (3)",
        "PADDLE3 (3)",
        "The bottom left paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-18-3",
        "PADDLE3 Controller Binding (4)",
        "PADDLE3 (4)",
        "The bottom left paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-19",
        "PADDLE4 Controller Binding",
        "PADDLE4",
        "The bottom right paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-19-1",
        "PADDLE4 Controller Binding (2)",
        "PADDLE4 (2)",
        "The bottom right paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-19-2",
        "PADDLE4 Controller Binding (3)",
        "PADDLE4 (3)",
        "The bottom right paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-19-3",
        "PADDLE4 Controller Binding (4)",
        "PADDLE4 (4)",
        "The bottom right paddle button on an Xbox controller.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-20",
        "TOUCHPAD Controller Binding",
        "TOUCHPAD",
        "This corresponds to touching on the touchpad of a PlayStation DualShock controller or other controller with a similar touchpad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-20-1",
        "TOUCHPAD Controller Binding (2)",
        "TOUCHPAD (2)",
        "This corresponds to touching on the touchpad of a PlayStation DualShock controller or other controller with a similar touchpad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-20-2",
        "TOUCHPAD Controller Binding (3)",
        "TOUCHPAD (3)",
        "This corresponds to touching on the touchpad of a PlayStation DualShock controller or other controller with a similar touchpad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        "mkxp-z_controller-20-3",
        "TOUCHPAD Controller Binding (4)",
        "TOUCHPAD (4)",
        "This corresponds to touching on the touchpad of a PlayStation DualShock controller or other controller with a similar touchpad.",
        nullptr,
        "controller",
        {
            {"default", "Default (None)"},
            {"none", "None"},
            BUTTON_OPTIONS
            RETROPAD_OPTIONS
            {nullptr, nullptr},
        },
        "default",
    },
    {
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        nullptr,
        {{nullptr, nullptr}},
        nullptr,
    },
};

#undef BUTTON_OPTIONS
#undef RETROPAD_OPTIONS

#endif // MKXPZ_CORE_OPTIONS_H
