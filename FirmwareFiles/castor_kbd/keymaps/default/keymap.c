// Copyright 2023 QMK
// SPDX-License-Identifier: GPL-2.0-or-later

#include QMK_KEYBOARD_H
#include "my_keycode.h"

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    /*
     * ┌───┬───┬───┬───┬───┬───┐       ┌───┬───┬───┬───┬───┬───┐
     * │Tab│ Q │ W │ E │ R │ T │       │ Y │ U │ I │ O │ P │Bsp│
     * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
     * │Ctl│ A │ S │ D │ F │ G │       │ H │ J │ K │ L │ ; │ ' │
     * ├───┼───┼───┼───┼───┼───┤       ├───┼───┼───┼───┼───┼───┤
     * │Sft│ Z │ X │ C │ V │ B │       │ N │ M │ , │ . │ / │Sft│
     * └───┴───┴───┴───┴───┴───┘       └───┴───┴───┴───┴───┴───┘
     *               ┌───┐                   ┌───┐
     *               │GUI├───┐           ┌───┤Alt│
     *               └───┤Bsp├───┐   ┌───┤Ent├───┘
     *                   └───┤   │   │   ├───┘
     *                       └───┘   └───┘
     */
   [0] = LAYOUT(
       QK_GESC, KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,                      KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,    KC_BSPC,
       OS_CMD,  KC_A,    KC_S,    KC_D,    KC_F,    KC_G,                      KC_H,    KC_J,    KC_K,    KC_L,    KC_SCLN, KC_ENT,
       KC_LSFT, KC_Z,    KC_X,    KC_C,    KC_V,    KC_B,                      KC_N,    KC_M,    LO_COMM, RA_DOT,  PT_SLSH, KC_RSFT,
                                           KC_LALT, KC_SPC,  LOWER,   RAISE,   LOWER,   OS_CTL
   ),

   [1] = LAYOUT(
       QK_GESC, XXXXXXX, KC_7,    KC_8,    KC_9,    KC_0,                      KC_GRV,  KC_MINS, KC_EQL,  KC_LBRC, KC_RBRC, KC_BSLS,
       OS_CMD,  XXXXXXX, KC_4,    KC_5,    KC_6,    XXXXXXX,                   KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, XXXXXXX, KC_QUOT,
       KC_LSFT, XXXXXXX, KC_1,    KC_2,    KC_3,    XXXXXXX,                   KC_HOME, KC_PGDN, KC_PGUP, KC_END,  XXXXXXX, KC_RSFT,
                                           KC_LALT, XXXXXXX, _______, _______, _______, OS_CTL
   ),

   [2] = LAYOUT(
       KC_TAB,  XXXXXXX, KC_F7,   KC_F8,   KC_F9,   KC_F10,                    XXXXXXX, XXXXXXX, KC_INS,  OS_PSCR, OS_CPTR, KC_DEL,
       OS_CMD,  XXXXXXX, KC_F4,   KC_F5,   KC_F6,   KC_F11,                    XXXXXXX, KC_RCTL, KC_RSFT, OS_LANG, KC_RGUI, XXXXXXX,
       KC_LSFT, XXXXXXX, KC_F1,   KC_F2,   KC_F3,   KC_F12,                    XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_RSFT,
                                           KC_LALT, XXXXXXX, _______, _______, _______, OS_CTL
   ),

   [3] = LAYOUT(
       OS_APP,  XXXXXXX, OS_OVV,  XXXXXXX, VC_FLDR, VC_UFDR,                   QK_RBT,  QK_BOOT, EE_CLR,  XXXXXXX, OS_LOCK, KC_DEL,
       OS_CMD,  OS_VDL,  OS_SRCH, OS_VDR,  VC_FLDA, VC_UFDA,                   OS_WDL,  XXXXXXX, XXXXXXX, OS_WDR,  XXXXXXX, XXXXXXX,
       KC_LSFT, XXXXXXX, XXXXXXX, OS_PATH, XXXXXXX, VS_BRCK,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_RSFT,
                                           KC_LALT, XXXXXXX, _______, _______, XXXXXXX, OS_CTL
   ),

   [4] = LAYOUT(
       XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
       OS_CMD,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
       KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_RSFT,
                                           KC_LALT, XXXXXXX, _______, _______, XXXXXXX, OS_CTL
   ),

   [5] = LAYOUT(
       XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
       OS_CMD,  XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,
       KC_LSFT, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX,                   XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, XXXXXXX, KC_RSFT,
                                           KC_LALT, XXXXXXX, _______, _______, XXXXXXX, OS_CTL
   )
};

bool process_record_user(uint16_t keycode, keyrecord_t *record) {
    os_variant_t host = detected_host_os();
    if (!process_my_custom_keycodes(keycode, record->event.pressed, host)) {
        return false;
    }
    return true;
}
