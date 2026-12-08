/* Copyright 2018 Jack Humbert
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 2 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <http://www.gnu.org/licenses/>.
 */

#include QMK_KEYBOARD_H

#define _BASE 0
#define _FN1 1

enum custom_keycodes {
    SFT_A = SAFE_RANGE,
    SFT_B,
    SFT_C,
    SFT_D,
    SFT_E,
    SFT_F,
    SFT_G,
    SFT_H,
    SFT_I,
    SFT_J,
    SFT_K,
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    switch (keycode) {
        case SFT_A:
        case SFT_B:
        case SFT_C:
        case SFT_D:
        case SFT_E:
        case SFT_F:
        case SFT_G:
        case SFT_H:
        case SFT_I:
        case SFT_J:
        case SFT_K:
            if (record->event.pressed) {
                uint16_t kc = KC_A + (keycode - SFT_A); // Map sequentially A→K
                register_code(KC_LSFT);
                register_code(kc);
                wait_ms(10);
                unregister_code(kc);
                unregister_code(KC_LSFT);
            }
            return false;
    }
    return true;
}

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

    [_BASE] = LAYOUT(
        KC_VOLD, KC_MUTE, KC_VOLU,
        KC_MPRV, KC_MPLY, KC_MNXT,
        KC_PSCR, KC_F24, KC_NO,
        KC_NO,   KC_NO,   TO(1)
    ),

    [_FN1] = LAYOUT(
        SFT_A, SFT_B, SFT_C,
        SFT_D, SFT_E, SFT_F,
        SFT_G, SFT_H, SFT_I,
        SFT_J, SFT_K, TO(0)
    )
};

