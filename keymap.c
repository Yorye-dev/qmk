#include QMK_KEYBOARD_H

#ifdef OLED_DRIVER_ENABLE
bool oled_task_user(void) {
    oled_clear();
    oled_write_ln("Corne QMK", false);

    oled_write("Layer: ", false);
    switch (get_highest_layer(layer_state)) {
        case 0: oled_write_ln("Base", false); break;
        case 1: oled_write_ln("Symbols", false); break;
        case 2: oled_write_ln("Nav", false); break;
        default: oled_write_ln("???", false);
    }

    oled_write("WPM: ", false);
    oled_write(get_u8_str(get_current_wpm(), ' '), false);

    return false;
}
#endif

const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {

// Capa 0: Base
[0] = LAYOUT_split_3x6_3(
  KC_Q, KC_W, KC_E, KC_R, KC_T, KC_Y,     KC_U, KC_I, KC_O, KC_P, KC_LBRC, KC_RBRC,
  KC_A, KC_S, KC_D, KC_F, KC_G, KC_H,     KC_J, KC_K, KC_L, KC_SCLN, UC(0x00F1), KC_BSLS,
  KC_Z, KC_X, KC_C, KC_V, KC_B, KC_N,     KC_M, KC_COMM, KC_DOT, KC_SLSH, KC_MINS, KC_EQL,

  KC_LALT, LT(1, KC_SPC), KC_NO,           LT(2, KC_BSPC), KC_ENT, KC_RALT
),

// Capa 1: Symbols
[1] = LAYOUT_split_3x6_3(
  KC_EXLM, KC_AT, KC_HASH, KC_DLR, KC_PERC, KC_CIRC,     KC_AMPR, KC_ASTR, KC_LPRN, KC_RPRN, KC_UNDS, KC_PLUS,
  KC_LCBR, KC_RCBR, KC_LBRC, KC_RBRC, KC_LT, KC_GT,     KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,     KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,

  KC_NO, KC_NO, KC_NO,           KC_NO, KC_NO, KC_NO
),

// Capa 2: Navigation
[2] = LAYOUT_split_3x6_3(
  KC_ESC, KC_HOME, KC_UP, KC_END, KC_PGUP, KC_NO,     KC_NO, KC_HOME, KC_UP, KC_END, KC_PGUP, KC_NO,
  KC_TAB, KC_LEFT, KC_DOWN, KC_RGHT, KC_PGDN, KC_NO,  KC_NO, KC_LEFT, KC_DOWN, KC_RGHT, KC_PGDN, KC_NO,
  KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,     KC_NO, KC_NO, KC_NO, KC_NO, KC_NO, KC_NO,

  KC_NO, KC_NO, KC_NO,           KC_NO, KC_NO, KC_NO
)
};

