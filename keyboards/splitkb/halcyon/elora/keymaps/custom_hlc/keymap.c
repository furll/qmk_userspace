// Copyright 2024 splitkb.com (support@splitkb.com)
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H

// ============================================================================
// LAYER DEFINITIONS
// ============================================================================

enum layers {
    _DVORAK = 0,  // Base layer - Custom Dvorak
    _QWERTY,      // QWERTY layer
    _GAMING,      // Gaming/alternate layout
    _NAV,         // Navigation layer
    _SYM,         // Symbols and numbers
    _FUNC,        // Function keys
    _ADJUST,      // Adjust layer (RGB, settings)
    _EXTRA        // Extra layer (currently unused)
};

// ============================================================================
// TAP DANCE DECLARATIONS
// ============================================================================

enum {
    TD_PAREN,     // TD(0): ( / ( / {
    TD_BRACKET,   // TD(1): ) / ] / }
    TD_BSPC_DEL,  // TD(2): Backspace / Delete
    TD_MINUS_EQ,  // TD(3): - / _ / = / +
    TD_CAPS_SHOT, // TD(31): Caps / PrtSc / Screenshot
};

// ============================================================================
// CUSTOM KEYCODES
// ============================================================================

enum custom_keycodes {
    KC_MACRO_PASSWORD = SAFE_RANGE,
};

// ============================================================================
// KEYMAP
// ============================================================================

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    // Layer 0: Custom Dvorak
    [_DVORAK] = LAYOUT_elora_hlc(
        KC_GESC, KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                                                           KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    TD(TD_MINUS_EQ),
        KC_TAB,  KC_QUOT, KC_COMM, KC_DOT,  KC_P,    KC_Y,                                                           KC_F,    KC_G,    KC_C,    KC_R,    KC_L,    KC_BSLS,
        SC_LSPO, KC_A,    KC_O,    KC_E,    KC_U,    KC_I,                                                           KC_D,    KC_H,    KC_T,    KC_N,    KC_S,    LT(_SYM, KC_SLSH),
        LCTL_T(KC_NO), KC_SCLN, KC_Q,    KC_J,    KC_K,    KC_X,    TD(TD_CAPS_SHOT), KC_NO,   MO(_FUNC), KC_NO,   KC_B,    KC_M,    KC_W,    KC_V,    KC_Z,    SC_RSPC,
                                           MO(_ADJUST), KC_LGUI, LALT_T(KC_ENT), KC_SPC,  MO(_NAV),        MO(_SYM), KC_SPC,  TD(TD_BRACKET), KC_RGUI, KC_APP,
                                           KC_MUTE, KC_NO,   KC_NO,   TD(TD_PAREN), KC_NO,                 KC_MUTE, KC_NO,   KC_NO,   KC_NO,   KC_NO
    ),

    // Layer 1: QWERTY
    [_QWERTY] = LAYOUT_elora_hlc(
        _______, _______, _______, _______, _______, _______,                                                        _______, _______, _______, _______, _______, _______,
        _______, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                                                           KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    _______,
        _______, KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                                                           KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, _______,
        _______, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    _______, _______, _______, _______,                   KC_N,    KC_M,    KC_COMM, KC_DOT,  KC_SLSH, _______,
                                            _______, _______, _______, _______, _______,        _______, _______, _______, _______, _______,
                                            KC_MUTE, KC_NO,   KC_NO,   KC_NO,   KC_NO,                              KC_MUTE, KC_NO,   KC_NO,   KC_NO,   KC_NO
    ),

    // Layer 2: Gaming/Alternate Layout
    [_GAMING] = LAYOUT_elora_hlc(
        KC_ESC,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                                                           KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    QK_CAPS_WORD_TOGGLE,
        _______, KC_TAB,  KC_Q,    KC_SCLN, KC_E,    KC_R,                                                           KC_J,    KC_L,    KC_U,    KC_Y,    KC_SCLN, QK_AREP,
        _______, KC_LBRC, KC_A,    KC_W,    KC_D,    KC_F,                                                           KC_M,    KC_N,    KC_E,    KC_I,    KC_O,    KC_ENT,
        _______, KC_RBRC, KC_Z,    KC_S,    KC_C,    KC_V,    KC_CAPS, _______, MO(_FUNC), _______,                 KC_K,    KC_H,    KC_COMM, KC_DOT,  KC_SLSH, KC_PENT,
                                            MO(_ADJUST), KC_LGUI, KC_LALT, KC_SPC,  MO(_NAV),        MO(_SYM), KC_SPC,  KC_SLSH, KC_RGUI, KC_APP,
                                            KC_MUTE, KC_NO,   KC_NO,   KC_BSLS, KC_NO,                              KC_MUTE, KC_NO,   KC_NO,   KC_NO,   KC_NO
    ),

    // Layer 3: Navigation
    [_NAV] = LAYOUT_elora_hlc(
        _______, _______, _______, _______, _______, _______,                                                        _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                                        KC_PGUP, KC_HOME, KC_UP,   KC_END,  KC_VOLU, KC_DEL,
        _______, KC_LGUI, KC_LALT, KC_LCTL, KC_LSFT, _______,                                                        KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, KC_VOLD, KC_PENT,
        _______, _______, _______, _______, _______, _______, _______, KC_SCRL, _______, _______,                   KC_PAUS, KC_MPRV, KC_MPLY, KC_MNXT, KC_MUTE, KC_PENT,
                                            _______, _______, _______, _______, _______,        _______, _______, _______, _______, _______,
                                            _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______
    ),

    // Layer 4: Symbols and Numbers
    [_SYM] = LAYOUT_elora_hlc(
        _______, _______, _______, _______, _______, _______,                                                        KC_PGUP, KC_NUM,  KC_PSLS, KC_PAST, KC_PMNS, _______,
        KC_GRV,  KC_1,    KC_2,    KC_3,    KC_4,    KC_5,                                                           KC_PGDN, KC_P7,   KC_P8,   KC_P9,   KC_PPLS, KC_EQL,
        KC_TILD, KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,                                                        KC_END,  KC_P4,   KC_P5,   KC_P6,   KC_PEQL, KC_PLUS,
        KC_PIPE, KC_BSLS, KC_COLN, KC_SCLN, KC_MINS, KC_LBRC, KC_LCBR, _______, _______, KC_RCBR,                   KC_HOME, KC_P1,   KC_P2,   KC_P3,   KC_PENT, KC_QUES,
                                            _______, _______, _______, _______, _______,        _______, _______, KC_P0,   KC_PDOT, _______,
                                            _______, _______, _______, KC_RBRC, _______,                            _______, _______, _______, _______, _______
    ),

    // Layer 5: Function Keys
    [_FUNC] = LAYOUT_elora_hlc(
        _______, _______, _______, _______, _______, _______,                                                        KC_F8,   _______, KC_P3,   _______, _______, _______,
        _______, KC_F9,   KC_F10,  KC_F11,  KC_F12,  _______,                                                        _______, _______, _______, _______, _______, _______,
        _______, KC_F5,   KC_F6,   KC_F7,   KC_F8,   _______,                                                        _______, KC_RSFT, KC_RCTL, KC_LALT, KC_RGUI, _______,
        _______, KC_F1,   KC_F2,   KC_F3,   KC_F4,   _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
                                            _______, _______, _______, _______, _______,        _______, _______, _______, _______, _______,
                                            _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______
    ),

    // Layer 6: Adjust (RGB, Layout Switching)
    [_ADJUST] = LAYOUT_elora_hlc(
        _______, _______, _______, _______, _______, _______,                                                        _______, _______, _______, _______, _______, _______,
        _______, _______, _______, DF(_DVORAK), _______, _______,                                                    _______, _______, _______, _______, _______, _______,
        _______, _______, _______, DF(_QWERTY), _______, _______,                                                    RM_TOGG, RM_SATU, RM_HUEU, RM_VALU, RM_NEXT, _______,
        _______, _______, _______, DF(_GAMING), _______, _______, _______, _______, _______, _______,                _______, RM_SATD, RM_HUED, RM_VALD, RM_PREV, _______,
                                            _______, _______, _______, _______, _______,        _______, _______, _______, _______, _______,
                                            _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______
    ),

    // Layer 7: Extra (currently unused)
    [_EXTRA] = LAYOUT_elora_hlc(
        _______, _______, _______, _______, _______, _______,                                                        _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                                        _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______,                                                        _______, _______, _______, _______, _______, _______,
        _______, _______, _______, _______, _______, _______, _______, _______, _______, _______,                   _______, _______, _______, _______, _______, _______,
                                            _______, _______, _______, _______, _______,        _______, _______, _______, _______, _______,
                                            _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______
    ),
};

// ============================================================================
// ENCODER MAPPING
// ============================================================================

#if defined(ENCODER_MAP_ENABLE)
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [_DVORAK] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [_QWERTY] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [_GAMING] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [_NAV]    = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [_SYM]    = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [_FUNC]   = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [_ADJUST] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_PGUP, KC_PGDN), ENCODER_CCW_CW(KC_PGUP, KC_PGDN) },
    [_EXTRA]  = { ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS), ENCODER_CCW_CW(KC_TRNS, KC_TRNS) },
};
#endif

// ============================================================================
// TAP DANCE IMPLEMENTATIONS
// ============================================================================

// Tap Dance state tracking
typedef struct {
    uint16_t single_tap;
    uint16_t double_tap;
    uint16_t triple_tap;
    uint16_t quad_tap;
} tap_dance_keys_t;

// Define the keycodes for each tap dance
static const tap_dance_keys_t td_keycodes[] = {
    [TD_PAREN]     = {KC_LPRN, KC_LPRN, KC_LCBR, KC_LCBR},        // ( ( { {
    [TD_BRACKET]   = {KC_RPRN, KC_RBRC, KC_RCBR, KC_RCBR},        // ) ] } }
    [TD_BSPC_DEL]  = {KC_BSPC, KC_BSPC, KC_DEL,  KC_DEL},         // Bspc Bspc Del Del
    [TD_MINUS_EQ]  = {KC_MINS, KC_UNDS, KC_EQL,  KC_PLUS},        // - _ = +
    [TD_CAPS_SHOT] = {KC_CAPS, KC_PSCR, SGUI(KC_S), KC_NO},       // Caps PrtSc Screenshot
};

// Generic tap dance function
void generic_tap_dance(tap_dance_state_t *state, void *user_data) {
    uint8_t index = (uintptr_t)user_data;

    switch (state->count) {
        case 1:
            tap_code16(td_keycodes[index].single_tap);
            break;
        case 2:
            tap_code16(td_keycodes[index].double_tap);
            break;
        case 3:
            tap_code16(td_keycodes[index].triple_tap);
            break;
        case 4:
            tap_code16(td_keycodes[index].quad_tap);
            break;
    }
}

// Tap Dance actions
tap_dance_action_t tap_dance_actions[] = {
    [TD_PAREN]     = ACTION_TAP_DANCE_FN_ADVANCED_USER(NULL, generic_tap_dance, NULL, (void*)TD_PAREN),
    [TD_BRACKET]   = ACTION_TAP_DANCE_FN_ADVANCED_USER(NULL, generic_tap_dance, NULL, (void*)TD_BRACKET),
    [TD_BSPC_DEL]  = ACTION_TAP_DANCE_FN_ADVANCED_USER(NULL, generic_tap_dance, NULL, (void*)TD_BSPC_DEL),
    [TD_MINUS_EQ]  = ACTION_TAP_DANCE_FN_ADVANCED_USER(NULL, generic_tap_dance, NULL, (void*)TD_MINUS_EQ),
    [TD_CAPS_SHOT] = ACTION_TAP_DANCE_FN_ADVANCED_USER(NULL, generic_tap_dance, NULL, (void*)TD_CAPS_SHOT),
};

// ============================================================================
// KEY OVERRIDES (for shifted keys on QWERTY layer)
// ============================================================================

const key_override_t ko_shift_scln_z = ko_make_basic(MOD_MASK_SHIFT, KC_SCLN, KC_Z);  // Shift + ; = Z (on QWERTY)
const key_override_t ko_shift_q_x    = ko_make_basic(MOD_MASK_SHIFT, KC_Q,    KC_X);  // Shift + Q = X
const key_override_t ko_shift_j_c    = ko_make_basic(MOD_MASK_SHIFT, KC_J,    KC_C);  // Shift + J = C
const key_override_t ko_shift_k_v    = ko_make_basic(MOD_MASK_SHIFT, KC_K,    KC_V);  // Shift + K = V
const key_override_t ko_shift_comm_w = ko_make_basic(MOD_MASK_SHIFT, KC_COMM, KC_W);  // Shift + , = W
const key_override_t ko_shift_p_t    = ko_make_basic(MOD_MASK_SHIFT, KC_P,    KC_T);  // Shift + P = T

// This globally defines all key overrides to be used (only active on QWERTY layer)
const key_override_t **key_overrides = (const key_override_t *[]){
    &ko_shift_scln_z,
    &ko_shift_q_x,
    &ko_shift_j_c,
    &ko_shift_k_v,
    &ko_shift_comm_w,
    &ko_shift_p_t,
    NULL  // Null terminate the array
};

// ============================================================================
// CUSTOM MACROS
// ============================================================================

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case KC_MACRO_PASSWORD:
            if (record->event.pressed) {
                SEND_STRING("NUdaFRe4$NUdaFRe4$");
            }
            return false;
    }
    return true;
}

// ============================================================================
// LAYER NAMES (for display)
// ============================================================================

const char* get_layer_name(uint8_t layer) {
    switch (layer) {
        case _DVORAK:
            return "Dvorak";
        case _QWERTY:
            return "QWERTY";
        case _GAMING:
            return "Gaming";
        case _NAV:
            return "Nav";
        case _SYM:
            return "Symbol";
        case _FUNC:
            return "Func";
        case _ADJUST:
            return "Adjust";
        case _EXTRA:
            return "Extra";
        default:
            return "Undef";
    }
}
