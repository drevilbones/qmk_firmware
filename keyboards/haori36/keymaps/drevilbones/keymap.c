#include QMK_KEYBOARD_H

// A bunch of aliases for home row mod-taps to keep the layout pretty
// Left-hand home row mods
#define MT_A LSFT_T(KC_A)
#define MT_S LCTL_T(KC_S)
#define MT_D LGUI_T(KC_D)
#define MT_F LALT_T(KC_F)

// Right-hand home row mods
#define MT_J LALT_T(KC_J)
#define MT_K RGUI_T(KC_K)
#define MT_L RCTL_T(KC_L)
#define MT_SCLN RSFT_T(KC_SCLN)

// shift keys
#define LS_Z LSFT_T(KC_Z)
#define RS_SLSH RSFT_T(KC_SLSH)

// ctrl+arrows left and right, for moving between words
#define CT_LEFT LCTL(KC_LEFT)
#define CT_RGHT RCTL(KC_RGHT)

// shift+insert for linux clipboard paste
#define SH_INS LSFT(KC_INS)

// num layer on hold ent or spc
#define LT_ENT LT(NUM, KC_ENT)
#define LT_SPC LT(NUM, KC_SPC)

enum layer_names {
  BASE,
  NAV,
  FUNC,
  NUM,
  MAUS,
};

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [BASE] = LAYOUT(
        KC_Q,    KC_W,    KC_E,    KC_R,    KC_T,             KC_Y,    KC_U,    KC_I,    KC_O,    KC_P,
        KC_A,    MT_S,    MT_D,    MT_F,    KC_G,             KC_H,    MT_J,    MT_K,    MT_L,    KC_SCLN,
        LS_Z,    KC_X,    KC_C,    KC_V,    KC_B,             KC_N,    KC_M,    KC_COMM, KC_DOT,  RS_SLSH,
                          MO(FUNC),MO(NAV), LT_ENT,  _______, LT_SPC, MO(NAV),  MO(FUNC)
    ),
    [NAV] = LAYOUT(
        KC_ESC,  _______, KC_PGUP, _______, _______,          CT_LEFT, _______, _______, CT_RGHT, KC_BSPC,
        KC_TAB,  KC_HOME, KC_PGDN,  KC_END, _______,          KC_LEFT, KC_DOWN, KC_UP,   KC_RGHT, KC_DEL,
        QK_LOCK, _______, _______, _______, _______,          _______, _______, _______, _______, QK_LOCK,
                          _______, _______, _______, _______, _______, _______, _______
    ),
    [FUNC] = LAYOUT(
        KC_F1,   KC_F2,   KC_F3,   KC_F4,   KC_F5,            KC_F6,   KC_F7,   KC_F8,   KC_F9,   KC_F10,
        _______, _______, _______, _______, _______,          _______, _______, _______, KC_F11,  KC_F12,
        CW_TOGG, _______, _______, _______, _______,          _______, _______, _______, _______, KC_CAPS,
                          _______, _______, _______, _______, _______, _______, _______
    ),
    [NUM] = LAYOUT(
        KC_1,    KC_2,    KC_3,    KC_4,    KC_5,             KC_6,    KC_7,    KC_8,    KC_9,    KC_0,
        KC_EXLM, KC_AT,   KC_HASH, KC_DLR,  KC_PERC,          KC_CIRC, KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN,
        KC_GRV,  KC_LBRC, KC_RBRC, _______, _______,          _______, KC_QUOT, KC_MINS, KC_EQL,  KC_BSLS,
                          _______, _______, _______, _______, _______, _______, _______
    ),
    [MAUS] = LAYOUT(
        _______, _______, _______, _______, _______,          _______, _______, MS_BTN3, _______, _______,
        _______, _______, _______, _______, _______,          _______, MS_BTN1, _______, MS_BTN2, _______,
        _______, _______, _______, _______, _______,          _______, _______, _______, _______, _______,
                          _______, _______, _______, _______, _______, _______, _______
    ),

//    [2] = LAYOUT(
//        _______, _______, _______, _______, _______,          _______, _______, _______, _______, _______,
//        _______, _______, _______, _______, _______,          _______, _______, _______, _______, _______,
//        _______, _______, _______, _______, _______,          _______, _______, _______, _______, _______,
//                          _______, _______, _______, _______, _______, _______, _______
//    ),
};

void pointing_device_init_user(void) {
    set_auto_mouse_layer(MAUS); 
    set_auto_mouse_enable(true);
}
