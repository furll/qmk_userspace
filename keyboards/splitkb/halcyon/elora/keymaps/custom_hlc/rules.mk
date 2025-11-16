# Copyright 2024 splitkb.com (support@splitkb.com)
# SPDX-License-Identifier: GPL-2.0-or-later

# Build Options
#   change yes to no to disable
#
BOOTMAGIC_ENABLE = yes      # Enable Bootmagic Lite
MOUSEKEY_ENABLE = yes       # Mouse keys
EXTRAKEY_ENABLE = yes       # Audio control and System control
CONSOLE_ENABLE = no         # Console for debug
COMMAND_ENABLE = no         # Commands for debug and configuration
NKRO_ENABLE = yes           # Enable N-Key Rollover
BACKLIGHT_ENABLE = yes      # Enable keyboard backlight functionality
RGBLIGHT_ENABLE = no        # Enable keyboard RGB underglow
AUDIO_ENABLE = no           # Audio output
SPLIT_KEYBOARD = yes        # Split keyboard support
RGB_MATRIX_ENABLE = yes     # Enable RGB Matrix
ENCODER_ENABLE = yes        # Enable rotary encoders
ENCODER_MAP_ENABLE = yes    # Enable encoder mapping
LTO_ENABLE = yes            # Link Time Optimization for smaller firmware

# Advanced Features
TAP_DANCE_ENABLE = yes      # Tap Dance keys
KEY_OVERRIDE_ENABLE = yes   # Key Override feature
COMBO_ENABLE = yes          # Combo keys
CAPS_WORD_ENABLE = yes      # Caps Word feature
AUTO_SHIFT_ENABLE = yes     # Auto Shift feature
REPEAT_KEY_ENABLE = yes     # Repeat key feature
DYNAMIC_MACRO_ENABLE = yes  # Dynamic macros

# Use halcyon_modules user code
SRC += $(USER_PATH)/halcyon_modules/splitkb/halcyon.c

# Custom features (RGB and display)
SRC += custom_features.c

# Firmware size optimization
SPACE_CADET_ENABLE = no
GRAVE_ESC_ENABLE = no
MAGIC_ENABLE = no
MUSIC_ENABLE = no
