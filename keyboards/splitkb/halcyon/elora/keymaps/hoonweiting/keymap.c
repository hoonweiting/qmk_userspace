#include QMK_KEYBOARD_H

// clang-format off
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_split_4x6_5(
                                      KC_GRV,        KC_1,          KC_2,          KC_3,          KC_4,          KC_5,                         KC_6,          KC_7,          KC_8,          KC_9,          KC_0,          KC_MINS,
                                      KC_TAB,        KC_Q,          KC_W,          KC_E,          KC_R,          KC_T,                         KC_Y,          KC_U,          KC_I,          KC_O,          KC_P,          KC_BSPC,
                                      MO(1),         KC_A,          KC_S,          KC_D,          KC_F,          KC_G,                         KC_H,          KC_J,          KC_K,          KC_L,          KC_SCLN,       KC_QUOT,
        KC_LSFT,       KC_SLSH,       KC_Z,          KC_X,          KC_C,          KC_V,          MS_BTN1,       MS_BTN2,                      MS_BTN1,       MS_BTN2,       KC_B,          KC_N,          KC_M,          KC_COMM,       KC_DOT,        KC_RSFT,
                                                     KC_LCTL,       KC_LALT,       KC_LGUI,       KC_SPC,        MO(2),                        MO(3),         KC_ENT,        KC_RGUI,       KC_RALT,       KC_RCTL
    ),

    [1] = LAYOUT_split_4x6_5(
                                      KC_ESC,        KC_EXLM,       KC_AT,         KC_HASH,       KC_DLR,        KC_PERC,                      KC_CIRC,       KC_AMPR,       KC_ASTR,       KC_LPRN,       KC_RPRN,       KC_DEL,
                                      _______,       XXXXXXX,       XXXXXXX,       XXXXXXX,       G(S(KC_SPC)),  G(S(KC_5)),                   KC_UNDS,       KC_PLUS,       KC_LCBR,       KC_RCBR,       KC_BSLS,       KC_PIPE,
                                      _______,       XXXXXXX,       XXXXXXX,       CW_TOGG,       KC_CAPS,       G(C(S(KC_4))),                KC_MINS,       KC_EQL,        KC_LBRC,       KC_RBRC,       KC_COLN,       KC_DQUO,
        _______,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       _______,       _______,                      _______,       _______,       KC_COMM,       KC_DOT,        KC_QUES,       KC_LT,         KC_GT,         _______,
                                                     _______,       _______,       _______,       _______,       _______,                      _______,       _______,       _______,       _______,       _______
    ),

    [2] = LAYOUT_split_4x6_5(
                                      KC_ESC,        KC_MCTL,       KC_LPAD,       KC_MPRV,       KC_MPLY,       KC_MNXT,                      XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       KC_DEL,
                                      _______,       XXXXXXX,       KC_HOME,       KC_UP,         KC_END,        KC_PGUP,                      XXXXXXX,       KC_P7,         KC_P8,         KC_P9,         XXXXXXX,       KC_BSPC,
                                      _______,       XXXXXXX,       KC_LEFT,       KC_DOWN,       KC_RGHT,       KC_PGDN,                      KC_PDOT,       KC_P4,         KC_P5,         KC_P6,         XXXXXXX,       XXXXXXX,
        _______,       KC_BRID,       KC_BRIU,       KC_MUTE,       KC_VOLD,       KC_VOLU,       _______,       _______,                      _______,       _______,       KC_P0,         KC_P1,         KC_P2,         KC_P3,         XXXXXXX,       _______,
                                                     _______,       _______,       _______,       _______,       _______,                      _______,       _______,       _______,       _______,       _______
    ),

    [3] = LAYOUT_split_4x6_5(
                                      KC_ESC,        XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,                      KC_F1,         KC_F2,         KC_F3,         KC_F4,         KC_F5,         KC_DEL,
                                      _______,       XXXXXXX,       XXXXXXX,       HYPR(KC_UP),   XXXXXXX,       XXXXXXX,                      KC_PGUP,       KC_HOME,       KC_UP,         KC_END,        XXXXXXX,       KC_F11,
                                      _______,       XXXXXXX,       HYPR(KC_LEFT), HYPR(KC_DOWN), HYPR(KC_RGHT), XXXXXXX,                      KC_PGDN,       KC_LEFT,       KC_DOWN,       KC_RGHT,       XXXXXXX,       KC_F12,
        _______,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       XXXXXXX,       _______,       _______,                      _______,       _______,       KC_F6,         KC_F7,         KC_F8,         KC_F9,         KC_F10,        _______,
                                                     _______,       _______,       _______,       _______,       _______,                      _______,       _______,       _______,       _______,       _______
    )
};
// clang-format on

const uint16_t PROGMEM encoder_map[][NUM_ENCODERS][NUM_DIRECTIONS] = {
    [0] = { ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(G(KC_Z), S(G(KC_Z))), ENCODER_CCW_CW(XXXXXXX, XXXXXXX), ENCODER_CCW_CW(XXXXXXX, XXXXXXX) },
    [1] = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
    [2] = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) },
    [3] = { ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(MS_WHLU, MS_WHLD), ENCODER_CCW_CW(_______, _______), ENCODER_CCW_CW(_______, _______) }
};
