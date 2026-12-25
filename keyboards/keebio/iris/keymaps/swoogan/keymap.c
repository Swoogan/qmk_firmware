#include QMK_KEYBOARD_H

#define _COLEMAK 0
#define _NUMBER 1
#define _SYMBOL 2
#define _NAV 3
#define _DEADLOCK 4

// Colemak
// Left-hand home row mod
#define HOME_CR LALT_T(KC_R)
#define HOME_CS LCTL_T(KC_S)
#define HOME_CT LSFT_T(KC_T)

// Right-hand home row mod
#define HOME_CN RSFT_T(KC_N)
#define HOME_CE RCTL_T(KC_E)
#define HOME_CI RALT_T(KC_I)

// Qwerty
// Left-hand home row mod
#define HOME_QA LGUI_T(KC_A)
#define HOME_QS LALT_T(KC_S)
#define HOME_QD LSFT_T(KC_D)
#define HOME_QF LCTL_T(KC_F)

// Right-hand home row mod
#define HOME_QC RGUI_T(KC_SCLN)
#define HOME_QL LALT_T(KC_L)
#define HOME_QK RSFT_T(KC_K)
#define HOME_QJ RCTL_T(KC_J)

// #define M_NAV LT(_NAV, KC_ESC)
#define M_NAV MO(_NAV)
#define M_NUM LT(_NUMBER, KC_SPC)
#define M_LSYM MO(_SYMBOL)
#define M_RSYM MO(_SYMBOL)
#define M_LSFT OSM(MOD_LSFT)


enum {
    TD_F1_DL,
};


enum custom_keycodes {
  PUNCT1 = SAFE_RANGE,
  PUNCT2,
  PUNCT3,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
/*
  [TEMPLATE] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     _______, _______, _______, _______, _______, _______, _______,          _______, _______, _______, _______, _______, _______, _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, _______,                   _______, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  )
*/

  [_COLEMAK] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_CAPS, TD(TD_F1_DL), KC_2, KC_3,  KC_4,    KC_5,                               KC_6,    KC_7,    KC_8,    KC_9,    KC_0,    KC_NO,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  KC_Q,    KC_W,    KC_F,    KC_P,    KC_V,                               KC_J,    KC_L,    KC_U,    KC_Y,    PUNCT3,  KC_NO,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_ESC,  KC_A,    HOME_CR, HOME_CS, HOME_CT, KC_G,                               KC_H,    HOME_CN, HOME_CE, HOME_CI, KC_O,    KC_ENT,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_DEL,  KC_Z,    KC_X,    KC_C,    KC_D,    KC_B,    KC_MUTE,          KC_LGUI, KC_K,    KC_M,    PUNCT1,  PUNCT2,  KC_QUOT, KC_NO,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    M_LSYM,  M_NAV,   M_LSFT,                    M_RSYM,  M_NUM,   KC_BSPC
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_NUMBER] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_F12,  KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,                              _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_SLSH, KC_ASTR, KC_9,    KC_8,    KC_7,    KC_COMM,                            _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_MINS, KC_PLUS, KC_6,    KC_5,    KC_4,    _______,                            _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     _______, KC_EQL,  KC_3,    KC_2,    KC_1,    KC_DOT,  _______,          _______, _______, _______, _______, _______, _______, _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, KC_0,    KC_SPC,                    _______, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_SYMBOL] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     _______, _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     _______, _______, KC_AT,   KC_CIRC, KC_DLR,  _______,                            _______, KC_HASH, KC_ASTR, KC_AMPR, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     _______, KC_PIPE, KC_MINS, KC_LPRN, KC_RPRN, KC_SLSH,                            KC_BSLS, KC_LCBR, KC_RCBR, KC_UNDS, KC_COLN, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     _______, KC_GRV,  KC_TILD, KC_LABK, KC_RABK, _______, _______,          _______, _______, KC_LBRC, KC_RBRC, KC_EQL,  KC_PLUS, _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, _______,                   _______, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_NAV] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     _______, _______, _______, _______, _______, _______,                            KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,  KC_F11,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     _______, RGB_TOG, RGB_MOD, RGB_HUI, _______, _______,                            KC_PGUP, KC_HOME, KC_UP,   KC_END,  _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     _______, KC_PWR,  _______, _______, _______, _______,                            KC_PGDN, KC_LEFT, KC_DOWN, KC_RGHT, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     QK_BOOT, _______, _______, _______, _______, _______, _______,          _______, _______, _______, _______, _______, _______, _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    _______, _______, _______,                   KC_BSPC, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  ),

  [_DEADLOCK] = LAYOUT(
  //┌────────┬────────┬────────┬────────┬────────┬────────┐                          ┌────────┬────────┬────────┬────────┬────────┬────────┐
     KC_ESC,  _______, _______, _______, _______, _______,                            _______, _______, _______, _______, _______, _______,
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_4,    KC_1,    KC_Q,    KC_W,    KC_E,    KC_R,                               _______, _______, _______, _______, _______, _______, 
  //├────────┼────────┼────────┼────────┼────────┼────────┤                          ├────────┼────────┼────────┼────────┼────────┼────────┤
     KC_3,    KC_2,    KC_A,    KC_S,    KC_D,    KC_F,                               _______, _______, _______, _______, _______, _______, 
  //├────────┼────────┼────────┼────────┼────────┼────────┼────────┐        ┌────────┼────────┼────────┼────────┼────────┼────────┼────────┤
     KC_TAB,  KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,    _______,          _______, _______, _______, _______, _______, _______, _______,
  //└────────┴────────┴────────┴───┬────┴───┬────┴───┬────┴───┬────┘        └───┬────┴───┬────┴───┬────┴───┬────┴────────┴────────┴────────┘
                                    KC_LSFT, KC_SPC,  KC_LCTL,                   _______, _______, _______
                                // └────────┴────────┴────────┘                 └────────┴────────┴────────┘
  )
};

void td_f1_finished(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1) {
        if (state->pressed) {
            // Held for 350ms -> toggle between _DEADLOCK and _COLEMAK
            if (IS_LAYER_ON(_DEADLOCK)) {
                layer_move(_COLEMAK);
            } else {
                layer_move(_DEADLOCK);
            }
        } else {
            // Tapped -> send normal F1 on either layer
            register_code(KC_F1);
        }
    }
}

void td_f1_reset(tap_dance_state_t *state, void *user_data) {
    if (state->count == 1 && !state->pressed) {
        unregister_code(KC_F1);
    }
}

tap_dance_action_t tap_dance_actions[] = {
    [TD_F1_DL] = ACTION_TAP_DANCE_FN_ADVANCED(NULL, td_f1_finished, td_f1_reset),
};

uint16_t get_tapping_term(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case TD(TD_F1_DL):
            return 350;
        default:
            return TAPPING_TERM;
    }
}


uint8_t mod_state;
bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    // Store the current modifier state in the variable for later reference
    mod_state = get_mods() | get_oneshot_mods();
    switch (keycode) {
        case KC_LSFT:
            {
                // static rgblight_config_t rgb_config_TEMP;  //###
                if (record->event.pressed) {
                    register_code(KC_LSFT);                // Press KC_LGUI,
                    // rgb_config_TEMP = rgblight_config;     //### Save RGB settings
                    rgblight_setrgb(RGB_YELLOW);
                } else { // on release of ,
                    unregister_code(KC_LSFT);              // Release KC_LGUI,
                    // rgblight_config = rgb_config_TEMP;
                }
            }
        // make ,! button
        case PUNCT1:
            {
                static bool exlmkey_registered;
                if (record->event.pressed) {
                    if (mod_state & MOD_MASK_SHIFT) {
                        register_code(KC_1);
                        exlmkey_registered = true;
                    }
                    else {
                        register_code(KC_COMM);
                    }
                    return false;
                } else { // on release of ,
                    if (exlmkey_registered) {
                        unregister_code(KC_1);
                        exlmkey_registered = false;
                    } else {
                        unregister_code(KC_COMM);
                    }
                    return false;
                }
            }
        // make .? button
        case PUNCT2:
            {
                static bool dotkey_registered;
                if (record->event.pressed) {
                    if (mod_state & MOD_MASK_SHIFT) {
                        register_code(KC_SLSH);
                        dotkey_registered = true;
                    }
                    else {
                        register_code(KC_DOT);
                    }
                    return false;
                } else { // on release of ,
                    if (dotkey_registered) {
                        unregister_code(KC_SLSH);
                        dotkey_registered = false;
                    } else {
                        unregister_code(KC_DOT);
                    }
                    return false;
                }
            }
        // make ;% button
        case PUNCT3:
            {
                static bool semikey_registered;
                if (record->event.pressed) {
                    if (mod_state & MOD_MASK_SHIFT) {
                        register_code(KC_5);
                        semikey_registered = true;
                    }
                    else {
                        register_code(KC_SCLN);
                    }
                    return false;
                } else { // on release of ,
                    if (semikey_registered) {
                        unregister_code(KC_5);
                        semikey_registered = false;
                    } else {
                        unregister_code(KC_SCLN);
                    }
                    return false;
                }
            }
    }

    return true;
}

bool encoder_update_user(uint8_t index, bool clockwise) {
    if (index == 0) {
        if (clockwise) {
            tap_code(KC_VOLU);
        } else {
            tap_code(KC_VOLD);
        }
    }
    // else if (index == 1) {
    //     if (clockwise) {
    //         tap_code(KC_BRIU);
    //     } else {
    //         tap_code(KC_BRID);
    //     }
    // }

    return false;
}

// layer_state_t layer_state_set_user(layer_state_t state) {
//     switch (get_highest_layer(state)) {
//         case _NUMBER:
//             rgblight_setrgb(RGB_BLUE);
//             break;
//         case _SYMBOL:
//             rgblight_setrgb(RGB_RED);
//             break;
//         // case _NAV:
//         //     rgblight_setrgb(RGB_GREEN);
//         //     break;
//         default: // for any other layers, or the default layer
//             rgblight_setrgb (RGB_WHITE);
//             break;
//     }
//   return state;
// }
