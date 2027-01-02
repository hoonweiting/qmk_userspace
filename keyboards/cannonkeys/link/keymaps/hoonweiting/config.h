#pragma once

#define VIAL_KEYBOARD_UID { 0x8A, 0xB8, 0xEF, 0xD8, 0xF6, 0x50, 0xE8, 0x74 }

// Unlock combo for Vial: hold the two top outer keys (` and -)
#define VIAL_UNLOCK_COMBO_ROWS { 0, 5 }
#define VIAL_UNLOCK_COMBO_COLS { 5, 5 }

#define OLED_BRIGHTNESS 15

// Default for the tap-hold Esc key; can be changed in Vial's QMK Settings
#undef TAPPING_TERM
#define TAPPING_TERM 175

// So the other half's screen knows when to turn off
#define SPLIT_ACTIVITY_ENABLE
