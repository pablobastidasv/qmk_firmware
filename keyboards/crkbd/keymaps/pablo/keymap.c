/* Copyright 2020 Dane Evans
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

// CRKBD

#include QMK_KEYBOARD_H

enum userspace_layers {
    _DEFAULTS = 0,
    _COLEMAK_DH = 0,
    _QWERTY,
    _NUM,
    _SYM,
    _COMMAND,
    _NUMPAD,
    _DEBUG,
    _IDEA,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

	// colemak-dh
	[_COLEMAK_DH] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
 LT(_NUMPAD,KC_TAB), 	KC_Q, 	 KC_W, 	  KC_F,    KC_P,    KC_B,    	      		  KC_J,    KC_L,    KC_U,    KC_Y, KC_SCLN, KC_BSPC,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
     LCTL_T(KC_ESC),LT(_IDEA, KC_A),    KC_R,    KC_S,    KC_T,    KC_G,  	 	  KC_M,    KC_N,    KC_E,    KC_I,    KC_O, KC_QUOT,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    KC_LSFT,    KC_Z,    KC_X,    KC_C,    KC_D,    KC_V,                         KC_K,    KC_H, KC_COMM,  KC_DOT, KC_SLSH, RSFT_T(KC_ENT),
	//|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
				  KC_LGUI,MO(_NUM),LALT_T(KC_SPC),      LT(_DEBUG,KC_SPC),MO(_SYM), KC_RALT
					    //`--------------------------'  `--------------------------'
	),

	// qwerty
	[_QWERTY] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
 LT(_NUMPAD,KC_TAB), 	KC_Q, 	 KC_W, 	  KC_E,    KC_R,    KC_T,		 	  KC_Y,    KC_U,    KC_I,    KC_O,    KC_P, KC_BSPC,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
     LCTL_T(KC_ESC),LT(_IDEA, KC_A), 	 KC_S, 	  KC_D,	   KC_F,    KC_G,		  KC_H,    KC_J,    KC_K,    KC_L, KC_SCLN, KC_QUOT,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    KC_LSFT, 	KC_Z, 	 KC_X, 	  KC_C,    KC_V,    KC_B,			  KC_N,	   KC_M, KC_COMM,  KC_DOT, KC_SLSH, RSFT_T(KC_ENT),
        //|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
				  KC_LGUI,MO(_NUM),LALT_T(KC_SPC),      LT(_DEBUG,KC_SPC),MO(_SYM), KC_RALT
					    //`--------------------------'  `--------------------------'
	),

	// numbers + vim moves - L thumb
	[_NUM] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
	    _______,    KC_1,    KC_2,    KC_3,    KC_4,    KC_5,		          KC_6,    KC_7,    KC_8,    KC_9,    KC_0, KC_BSPC,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    _______, G(S(C(KC_4))), KC_LSFT, KC_LALT, KC_LGUI, KC_LCTL, 		       KC_LEFT, KC_DOWN,   KC_UP, KC_RGHT, XXXXXXX,  KC_DEL,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    _______, G(S(KC_3)), G(S(KC_4)), G(S(KC_5)), G(S(KC_M)), XXXXXXX,		       KC_VOLD, KC_VOLU, KC_MPLY, KC_MNXT, KC_MUTE, C(G(KC_Q)),
	//|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
					        _______, _______,  _______,   _______, MO(_COMMAND), _______
					    //`--------------------------'  `--------------------------'
	),

	// symbols  - R thumb
	[_SYM] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
	    _______, KC_EXLM,   KC_AT, KC_HASH,  KC_DLR, KC_PERC, 		       KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_DEL,
        //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, 		       KC_MINS,  KC_EQL, KC_LBRC, KC_RBRC, KC_BSLS, KC_TILD,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, 		       KC_UNDS, KC_PLUS, KC_LCBR, KC_RCBR, KC_PIPE, KC_GRV,
	//|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
					      	_______,MO(_COMMAND),_______, _______, _______, _______
				            //`--------------------------'  `--------------------------'
	),

	// commands - both thumbs
	[_COMMAND] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
	      KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,   KC_F6,   			 KC_F7,   KC_F8,   KC_F9,  KC_F10,  KC_F11,  KC_F12,
        //|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
        XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,DF(_COLEMAK_DH),XXXXXXX,                C(KC_LEFT), XXXXXXX, XXXXXXX,C(KC_RGHT),XXXXXXX,XXXXXXX,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,DF(_QWERTY),XXXXXXX,                    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
	//|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
					        _______, _______, _______,    _______, _______, _______
					    //`--------------------------'  `--------------------------'
	),

	// numpad
	[_NUMPAD] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
	    _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, 		       KC_CIRC,   KC_P7,   KC_P8,   KC_P9, KC_ASTR, KC_BSPC,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, 			KC_MINS,   KC_P4,   KC_P5,   KC_P6, KC_EQL,  KC_DEL,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    _______, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, 		       KC_PLUS,   KC_P1,   KC_P2,   KC_P3, KC_SLSH, XXXXXXX,
	//|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
					   OSM(MOD_MEH), XXXXXXX, _______,     KC_ENT,   KC_P0,  KC_PDOT
					    //`--------------------------'  `--------------------------'
	),

	// debuging shorcuts
	[_DEBUG] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
	    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,   		      S(KC_F5),  KC_F10,  KC_F11, XXXXXXX,   KC_F5, XXXXXXX,
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, 		         KC_F9,   KC_F8,   KC_F7,A(KC_F8),A(KC_F9),G(KC_F2),
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, 		       XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
	//|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
					        XXXXXXX, XXXXXXX, XXXXXXX,    XXXXXXX, XXXXXXX, XXXXXXX
					    //`--------------------------'  `--------------------------'
	),

	// layer IDEA
	[_IDEA] = LAYOUT_split_3x6_3(
	//,-----------------------------------------------------.                    ,-----------------------------------------------------.
	    XXXXXXX, XXXXXXX, G(KC_1), G(KC_4), G(KC_5), G(KC_8),  		         KC_F9,G(KC_F8),G(KC_F9), XXXXXXX, G(KC_F9),G(KC_F12),
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    XXXXXXX, _______,S(G(KC_I)),C(S(KC_R)),C(KC_R),KC_F2, 		     G(A(KC_B)),G(KC_B), A(G(KC_LEFT)),S(KC_F6),   KC_F6,G(KC_DEL),
	//|--------+--------+--------+--------+--------+--------|                    |--------+--------+--------+--------+--------+--------|
	    XXXXXXX, XXXXXXX,A(G(KC_Z)),C(S(KC_D)),C(KC_D),A(KC_F12), 		  G(A(KC_L)),C(A(KC_O)),G(A(KC_M)),G(A(KC_V)),G(A(KC_C)), XXXXXXX,
	//|--------+--------+--------+--------+--------+--------+--------|  |--------+--------+--------+--------+--------+--------+--------|
					        XXXXXXX, XXXXXXX, XXXXXXX,    KC_F1, G(S(KC_F12)), XXXXXXX
					    //`--------------------------'  `--------------------------'

	)

};

#ifdef ENCODER_MAP_ENABLE
const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
  [0] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [1] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [2] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
  [3] = { ENCODER_CCW_CW(KC_VOLD, KC_VOLU), ENCODER_CCW_CW(KC_MPRV, KC_MNXT), ENCODER_CCW_CW(RM_VALD, RM_VALU), ENCODER_CCW_CW(KC_RGHT, KC_LEFT), },
};
#endif
