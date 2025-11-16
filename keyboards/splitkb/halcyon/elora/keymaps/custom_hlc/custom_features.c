// Copyright 2024 splitkb.com (support@splitkb.com)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

// ============================================================================
// RGB MATRIX LAYER & MODIFIER INDICATORS
// ============================================================================

#ifdef RGB_MATRIX_ENABLE

// Layer colors (HSV format: Hue, Saturation, Value)
static const HSV layer_colors[] = {
    [0] = {HSV_CYAN},      // Dvorak - Cyan
    [1] = {HSV_ORANGE},    // QWERTY - Orange
    [2] = {HSV_PURPLE},    // Gaming - Purple
    [3] = {HSV_BLUE},      // Nav - Blue
    [4] = {HSV_GREEN},     // Symbol - Green
    [5] = {HSV_YELLOW},    // Function - Yellow
    [6] = {HSV_RED},       // Adjust - Red
    [7] = {HSV_MAGENTA},   // Extra - Magenta
};

// LED indices for modifier keys (Elora specific - based on g_led_config)
// Left side modifiers
#define LED_LEFT_CTRL   11
#define LED_LEFT_SHIFT  6
#define LED_LEFT_ALT    9
#define LED_LEFT_GUI    8

// Right side modifiers
#define LED_RIGHT_CTRL  48
#define LED_RIGHT_SHIFT 43
#define LED_RIGHT_ALT   46
#define LED_RIGHT_GUI   45

// Layer indicator - set all keys to layer color with modifier highlights
bool rgb_matrix_indicators_advanced_user(uint8_t led_min, uint8_t led_max) {
    uint8_t current_layer = get_highest_layer(layer_state | default_layer_state);

    // Get layer color
    HSV layer_hsv = layer_colors[current_layer];
    RGB layer_rgb = hsv_to_rgb(layer_hsv);

    // Dim the base layer color for a subtle underglow effect
    RGB dimmed_rgb = {
        .r = layer_rgb.r / 4,
        .g = layer_rgb.g / 4,
        .b = layer_rgb.b / 4
    };

    // Set all LEDs to dimmed layer color
    for (uint8_t i = led_min; i < led_max; i++) {
        // Underglow LEDs (first 6 on each side) - full brightness
        if (i < 6 || (i >= 37 && i < 43)) {
            rgb_matrix_set_color(i, layer_rgb.r, layer_rgb.g, layer_rgb.b);
        } else {
            // Key LEDs - dimmed for typing visibility
            rgb_matrix_set_color(i, dimmed_rgb.r, dimmed_rgb.g, dimmed_rgb.b);
        }
    }

    // --- HIGHLIGHT ACTIVE MODIFIERS ---
    uint8_t mods = get_mods() | get_oneshot_mods();

    // Left Ctrl
    if (mods & MOD_BIT(KC_LCTL)) {
        rgb_matrix_set_color(LED_LEFT_CTRL, RGB_RED);
    }
    // Right Ctrl
    if (mods & MOD_BIT(KC_RCTL)) {
        rgb_matrix_set_color(LED_RIGHT_CTRL, RGB_RED);
    }

    // Left Shift
    if (mods & MOD_BIT(KC_LSFT)) {
        rgb_matrix_set_color(LED_LEFT_SHIFT, RGB_ORANGE);
    }
    // Right Shift
    if (mods & MOD_BIT(KC_RSFT)) {
        rgb_matrix_set_color(LED_RIGHT_SHIFT, RGB_ORANGE);
    }

    // Left Alt
    if (mods & MOD_BIT(KC_LALT)) {
        rgb_matrix_set_color(LED_LEFT_ALT, RGB_YELLOW);
    }
    // Right Alt
    if (mods & MOD_BIT(KC_RALT)) {
        rgb_matrix_set_color(LED_RIGHT_ALT, RGB_YELLOW);
    }

    // Left GUI
    if (mods & MOD_BIT(KC_LGUI)) {
        rgb_matrix_set_color(LED_LEFT_GUI, RGB_GREEN);
    }
    // Right GUI
    if (mods & MOD_BIT(KC_RGUI)) {
        rgb_matrix_set_color(LED_RIGHT_GUI, RGB_GREEN);
    }

    // --- HIGHLIGHT CAPS LOCK ---
    if (host_keyboard_led_state().caps_lock) {
        // Make all LEDs red when caps lock is on
        for (uint8_t i = led_min; i < led_max; i++) {
            if (i >= 6 && i < 37) {  // Only key LEDs on left half
                rgb_matrix_set_color(i, RGB_RED);
            } else if (i >= 43 && i < 74) {  // Only key LEDs on right half
                rgb_matrix_set_color(i, RGB_RED);
            }
        }
    }

    // --- HIGHLIGHT CAPS WORD ---
    if (is_caps_word_on()) {
        // Pulse rainbow on top row when caps word is active
        static uint8_t caps_word_hue = 0;
        caps_word_hue += 2;
        RGB pulse_rgb = hsv_to_rgb((HSV){caps_word_hue, 255, 200});

        // Highlight number row (top row)
        for (uint8_t i = 25; i <= 36; i++) {
            rgb_matrix_set_color(i, pulse_rgb.r, pulse_rgb.g, pulse_rgb.b);
        }
        for (uint8_t i = 62; i <= 73; i++) {
            rgb_matrix_set_color(i, pulse_rgb.r, pulse_rgb.g, pulse_rgb.b);
        }
    }

    return false;
}

#endif // RGB_MATRIX_ENABLE
