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

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

	[_BASE] = LAYOUT(
		KC_VOLD, KC_MUTE, KC_VOLU,
		KC_MPRV, KC_MPLY, KC_MNXT,
		KC_PSCR, KC_F24, KC_NO,
		KC_NO, KC_NO, TO(1)
	),
	[_FN1] = LAYOUT(
     		S(KC_A), S(KC_B), S(KC_C),
        	S(KC_D), S(KC_E), S(KC_F),
        	S(KC_G), S(KC_H), S(KC_I),
        	S(KC_J), S(KC_K), TO(1)
    	)
};
