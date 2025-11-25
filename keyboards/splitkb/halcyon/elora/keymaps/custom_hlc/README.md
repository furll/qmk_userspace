# Custom Halcyon Elora Firmware

This is a custom firmware for the SplitKB Halcyon Elora rev2 keyboard with your personalized VIAL configuration hardcoded into the firmware, plus enhanced RGB and display features.

## Hardware Configuration

- **Left Module**: TFT Display (ST7789 135x240px)
- **Right Module**: Cirque Trackpad (35mm with curved overlay)

## Features

### Keymap Layers (8 Total)

1. **Layer 0 - Custom Dvorak** (Base layer)
   - Your personalized Dvorak variant layout
   - Includes mod-tap keys and tap dance functions

2. **Layer 1 - QWERTY**
   - Standard QWERTY layout for compatibility
   - Key overrides for shifted punctuation

3. **Layer 2 - Gaming/Alternate**
   - Gaming-optimized layout
   - Caps Word toggle on top right

4. **Layer 3 - Navigation**
   - Arrow keys, page up/down, home/end
   - Media controls (play, pause, volume)
   - Modifier keys on left hand

5. **Layer 4 - Symbols & Numbers**
   - Number pad on right side
   - Symbols and special characters on left
   - Brackets, operators, math symbols

6. **Layer 5 - Function Keys**
   - F1-F12 function keys
   - Right-hand modifiers

7. **Layer 6 - Adjust**
   - Layout switching (DF(0/1/2) for Dvorak/QWERTY/Gaming)
   - RGB Matrix controls (RM_TOGG, RM_HUEU/D, RM_SATU/D, RM_VALU/D, RM_NEXT/PREV)

8. **Layer 7 - Extra** (Currently unused)

### Tap Dance Keys

- **TD(0)**: `(` on single tap, `(` on double tap, `{` on triple tap
- **TD(1)**: `)` on single tap, `]` on double tap, `}` on triple tap
- **TD(2)**: Backspace on single/double tap, Delete on triple/quad tap
- **TD(3)**: `-` on single tap, `_` on double tap, `=` on triple tap, `+` on quad tap
- **TD(31)**: Caps Lock on single tap, Print Screen on double tap, Screenshot (Shift+GUI+S) on triple tap

### Key Overrides (QWERTY Layer Only)

On Layer 1 (QWERTY), these shifted keys produce different characters:
- Shift + `;` → `Z`
- Shift + `Q` → `X`
- Shift + `J` → `C`
- Shift + `K` → `V`
- Shift + `,` → `W`
- Shift + `P` → `T`

### QMK Advanced Features

- **Auto Shift**: Hold any key for 175ms to get shifted version
- **Caps Word**: Double-tap shift or use dedicated key
- **Space Cadet Shift**: Left shift = `(`, Right shift = `)` when tapped
- **Repeat Key**: `QK_AREP` for repeating last key
- **Dynamic Macros**: Record and playback macros on the fly

### RGB Matrix Layer Indicators

The RGB lighting changes based on your current layer and active modifiers:

#### Layer Colors
- **Dvorak** (Layer 0): Cyan
- **QWERTY** (Layer 1): Orange
- **Gaming** (Layer 2): Purple
- **Nav** (Layer 3): Blue
- **Symbol** (Layer 4): Green
- **Function** (Layer 5): Yellow
- **Adjust** (Layer 6): Red
- **Extra** (Layer 7): Magenta

#### Modifier Highlighting
When you hold modifiers, their keys light up in distinct colors:
- **Ctrl** (Left/Right): Red
- **Shift** (Left/Right): Orange
- **Alt** (Left/Right): Yellow
- **GUI** (Left/Right): Green

#### Special States
- **Caps Lock ON**: All keys turn red
- **Caps Word Active**: Top row pulses with rainbow colors

### Trackpad Configuration

#### Basic Settings
- **Size**: 35mm diameter with curved overlay
- **Mode**: Absolute positioning for precision
- **Orientation**: Rotated 180° for right-hand use

#### Features Enabled
- ✅ Tap-to-click (single tap = left click)
- ✅ Scroll gestures (two-finger scroll)
- ✅ Cursor glide (momentum after finger lift)

#### Customization Options

All trackpad settings are in `config.h` with detailed comments. You can adjust:

- **Sensitivity**: Change `CIRQUE_PINNACLE_X/Y_LOWER/UPPER` values
- **Dead Zone**: Uncomment `CIRQUE_PINNACLE_DEAD_ZONE` to ignore micro-movements
- **Scroll Speed**: Adjust `POINTING_DEVICE_GESTURES_SCROLL_DIVISOR`
- **Secondary Tap**: Uncomment `CIRQUE_PINNACLE_SECONDARY_TAP_ENABLE` for two-finger right-click

### TFT Display

The left display shows:
- **Layer number** (graphical indicator at top)
- **Lock states** (Caps Lock, Num Lock, Scroll Lock)
- **Layer name** (text below layer number)

The right display (non-master side) shows:
- **Conway's Game of Life** animation (colored by active layer)

## Building the Firmware

Since this is a QMK Userspace repository with GitHub Actions enabled, firmware builds automatically on push.

### Manual Build (if QMK CLI is available)

```bash
# Build with both display and trackpad
qmk compile -kb splitkb/halcyon/elora/rev2 -km custom_hlc \
  -e HLC_TFT_DISPLAY=1 -e HLC_CIRQUE_TRACKPAD=1

# The output will be: splitkb_halcyon_elora_rev2_custom_hlc.uf2
```

### Flashing

1. Put keyboard in bootloader mode (double-tap reset button)
2. Drag and drop the `.uf2` file onto the RPI-RP2 drive
3. The keyboard will reboot with the new firmware

## Customizing Further

### Changing Layer Colors

Edit `custom_features.c` and modify the `layer_colors` array:

```c
static const HSV layer_colors[] = {
    [0] = {HSV_CYAN},      // Change HSV_CYAN to any color
    [1] = {HSV_ORANGE},
    // ... etc
};
```

Available colors: `HSV_RED`, `HSV_ORANGE`, `HSV_YELLOW`, `HSV_GREEN`, `HSV_CYAN`, `HSV_BLUE`, `HSV_PURPLE`, `HSV_MAGENTA`, `HSV_WHITE`, `HSV_BLACK`

You can also use custom HSV values: `{Hue, Saturation, Value}` where each is 0-255.

### Changing Modifier LED Positions

If you want to highlight different keys for modifiers, edit the LED indices in `custom_features.c`:

```c
#define LED_LEFT_CTRL   11  // Change to different LED index
#define LED_LEFT_SHIFT  6
// ... etc
```

LED indices are based on the `g_led_config` in `halcyon.c:182-202` (Elora section).

### Adjusting Trackpad Sensitivity

In `config.h`, uncomment and modify:

```c
#define CIRQUE_PINNACLE_X_LOWER 127      // Lower = less sensitive
#define CIRQUE_PINNACLE_X_UPPER 1919     // Higher = more sensitive
```

### Disabling Auto Shift

In `config.h`, comment out:

```c
// #define AUTO_SHIFT_TIMEOUT 175
```

Or disable it in `rules.mk`:

```mk
AUTO_SHIFT_ENABLE = no
```

## File Structure

```
keyboards/splitkb/halcyon/elora/keymaps/custom_hlc/
├── keymap.c              # Main keymap with all layers and functions
├── config.h              # Feature configuration and trackpad settings
├── rules.mk              # Build options and feature enables
├── custom_features.c     # RGB matrix layer/modifier indicators
└── README.md             # This file
```

## QMK Feature Documentation

- **Tap Dance**: https://docs.qmk.fm/#/feature_tap_dance
- **Key Overrides**: https://docs.qmk.fm/#/feature_key_overrides
- **Auto Shift**: https://docs.qmk.fm/#/feature_auto_shift
- **Caps Word**: https://docs.qmk.fm/#/feature_caps_word
- **RGB Matrix**: https://docs.qmk.fm/#/feature_rgb_matrix
- **Pointing Device**: https://docs.qmk.fm/#/feature_pointing_device

## Troubleshooting

### RGB Matrix not working
- Make sure you've enabled it with the adjust layer keys (RM_TOGG)
- Check that `RGB_MATRIX_ENABLE = yes` in `rules.mk`

### Trackpad not responding
- Verify the module is properly seated in the right socket
- Check that `HLC_CIRQUE_TRACKPAD=1` is defined during compilation

### Display showing wrong information
- The master side (USB connected) shows status, slave shows Game of Life
- Try swapping which side you plug USB into

### Tap Dance not triggering
- Increase `TAPPING_TERM` in `config.h` (currently 200ms)
- Make sure taps are quick and distinct

### Auto Shift too sensitive/slow
- Adjust `AUTO_SHIFT_TIMEOUT` in `config.h` (default: 175ms)
- Lower value = faster triggering, Higher value = slower

## License

Copyright 2024 splitkb.com (support@splitkb.com)
SPDX-License-Identifier: GPL-2.0-or-later
