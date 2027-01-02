#pragma once

#define VIAL_KEYBOARD_UID { 0xD2, 0x4E, 0x08, 0x6A, 0xBE, 0x61, 0xAE, 0x9B }

// Unlock combo for Vial: hold the two top outer keys (` and -)
#define VIAL_UNLOCK_COMBO_ROWS { 0, 5 }
#define VIAL_UNLOCK_COMBO_COLS { 0, 6 }

// Default for the tap-hold Esc key; can be changed in Vial's QMK Settings
#undef TAPPING_TERM
#define TAPPING_TERM 175
