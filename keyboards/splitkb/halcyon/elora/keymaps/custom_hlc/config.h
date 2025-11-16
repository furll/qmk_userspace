// Copyright 2024 splitkb.com (support@splitkb.com)
// SPDX-License-Identifier: GPL-2.0-or-later

#pragma once

// ============================================================================
// HALCYON MODULE CONFIGURATION
// ============================================================================
// The Elora supports hot-swappable modules on each half
// Left side: TFT Display module
// Right side: Cirque Trackpad module

#define HLC_TFT_DISPLAY
#define HLC_CIRQUE_TRACKPAD

// ============================================================================
// CIRQUE TRACKPAD SETTINGS
// ============================================================================

// Physical trackpad size
#define CIRQUE_PINNACLE_DIAMETER_MM 35

// SPI pin configuration
#undef POINTING_DEVICE_CS_PIN
#define POINTING_DEVICE_CS_PIN GP13

// Trackpad orientation - rotated 180 degrees for right hand
#define POINTING_DEVICE_ROTATION_180

// Curved overlay provides better tracking accuracy
#define CIRQUE_PINNACLE_CURVED_OVERLAY

// --- SENSITIVITY & TRACKING ---
// Position mode: ABSOLUTE_MODE provides better precision
#define CIRQUE_PINNACLE_POSITION_MODE CIRQUE_PINNACLE_ABSOLUTE_MODE

// Coordinate boundaries (adjust these to change sensitivity)
// Lower values = less sensitive, higher = more sensitive
// Default range: 0-2047 for each axis
// #define CIRQUE_PINNACLE_X_LOWER 127      // Minimum X value
// #define CIRQUE_PINNACLE_X_UPPER 1919     // Maximum X value
// #define CIRQUE_PINNACLE_Y_LOWER 127      // Minimum Y value
// #define CIRQUE_PINNACLE_Y_UPPER 1919     // Maximum Y value

// --- TAP & CLICK BEHAVIOR ---
// Enable tap-to-click (single tap = left click)
#define CIRQUE_PINNACLE_TAP_ENABLE

// Secondary tap (two-finger tap = right click) - uncomment to enable
// #define CIRQUE_PINNACLE_SECONDARY_TAP_ENABLE

// --- GESTURE FEATURES ---
// Cursor glide: momentum scrolling after finger lift
#define POINTING_DEVICE_GESTURES_CURSOR_GLIDE_ENABLE

// Scroll gestures: two-finger scroll
#define POINTING_DEVICE_GESTURES_SCROLL_ENABLE

// Scroll divisor: higher = slower scrolling (default: 64)
// #define POINTING_DEVICE_GESTURES_SCROLL_DIVISOR 64

// --- ADVANCED TRACKPAD SETTINGS ---
// Adjust these for fine-tuning trackpad behavior

// Dead zone in center (ignore micro-movements) - uncomment to enable
// #define CIRQUE_PINNACLE_DEAD_ZONE 20

// Trackpad reporting interval in milliseconds
// #define POINTING_DEVICE_TASK_THROTTLE_MS 10

// Enable trackpad debug output (requires CONSOLE_ENABLE = yes)
// #define POINTING_DEVICE_DEBUG

// ============================================================================
// RGB MATRIX CONFIGURATION
// ============================================================================

// Enable advanced RGB Matrix features
#define RGB_MATRIX_FRAMEBUFFER_EFFECTS  // Enables typing effects
#define RGB_MATRIX_KEYPRESSES              // Enables per-key reactive effects

// Timeout settings
#define RGB_MATRIX_TIMEOUT 300000         // 5 minutes (in milliseconds)
#define RGB_DISABLE_WHEN_USB_SUSPENDED    // Turn off RGB when computer sleeps

// Layer-based RGB lighting
#define RGB_MATRIX_LAYERS_ENABLE          // Custom define for our layer lighting

// RGB Matrix Effects - Enable only the ones we want for efficiency
#define ENABLE_RGB_MATRIX_SOLID_COLOR           // Static single color
#define ENABLE_RGB_MATRIX_BREATHING             // Breathing animation
#define ENABLE_RGB_MATRIX_BAND_VAL              // Band value animation
#define ENABLE_RGB_MATRIX_CYCLE_LEFT_RIGHT      // Wave effect
#define ENABLE_RGB_MATRIX_TYPING_HEATMAP        // Heatmap shows typing activity
#define ENABLE_RGB_MATRIX_SOLID_REACTIVE_SIMPLE // Keys light up on press

// Default RGB settings
#define RGB_MATRIX_DEFAULT_MODE RGB_MATRIX_SOLID_COLOR
#define RGB_MATRIX_DEFAULT_HUE 128              // Cyan
#define RGB_MATRIX_DEFAULT_SAT 255              // Full saturation
#define RGB_MATRIX_DEFAULT_VAL RGB_MATRIX_MAXIMUM_BRIGHTNESS / 2  // 50% brightness

// ============================================================================
// LAYER CONFIGURATION
// ============================================================================

#define DYNAMIC_KEYMAP_LAYER_COUNT 8      // Support 8 layers

// ============================================================================
// TAP DANCE CONFIGURATION
// ============================================================================

#define TAPPING_TERM 200                  // Time window for taps (ms)
#define TAPPING_TERM_PER_KEY              // Allow per-key tapping term
#define PERMISSIVE_HOLD                   // Prefer hold over tap when typing fast

// ============================================================================
// AUTO SHIFT CONFIGURATION
// ============================================================================

#define AUTO_SHIFT_TIMEOUT 175            // Auto shift delay (ms)
#define AUTO_SHIFT_MODIFIERS              // Apply auto shift to modifiers
#define AUTO_SHIFT_REPEAT                 // Repeating auto shifted key repeats shifted key

// ============================================================================
// CAPS WORD CONFIGURATION
// ============================================================================

#define CAPS_WORD_IDLE_TIMEOUT 5000       // Auto-disable caps word after 5s of inactivity
#define DOUBLE_TAP_SHIFT_TURNS_ON_CAPS_WORD  // Double-tap shift for caps word

// ============================================================================
// COMBO CONFIGURATION
// ============================================================================

#define COMBO_COUNT 32                    // Maximum number of combos
#define COMBO_TERM 50                     // Time window for combo activation (ms)

// ============================================================================
// ENCODER CONFIGURATION
// ============================================================================

#define ENCODER_RESOLUTION 4              // Encoder resolution
#define ENCODER_DEFAULT_POS 0x3           // Default encoder position

// ============================================================================
// REPEAT KEY CONFIGURATION
// ============================================================================

#define REPEAT_KEY_ENABLE                 // Enable repeat key functionality

// ============================================================================
// TFT DISPLAY CONFIGURATION
// ============================================================================

// Display will show:
// - Current layer number and name
// - Active modifiers (Ctrl, Shift, Alt, GUI)
// - Lock states (Caps Lock, Num Lock, Scroll Lock)
// - QMK feature states (Auto Shift, Caps Word, etc.)

// Display refresh rate
#define DISPLAY_UPDATE_INTERVAL 100       // Update display every 100ms

// ============================================================================
// MISCELLANEOUS
// ============================================================================

// Key debouncing
#define DEBOUNCE 5

// Oneshot keys timeout
#define ONESHOT_TIMEOUT 5000              // 5 seconds

// Mouse keys configuration
#define MOUSEKEY_DELAY 0
#define MOUSEKEY_INTERVAL 16
#define MOUSEKEY_MOVE_DELTA 8
#define MOUSEKEY_MAX_SPEED 10
#define MOUSEKEY_TIME_TO_MAX 30
#define MOUSEKEY_WHEEL_DELAY 0
