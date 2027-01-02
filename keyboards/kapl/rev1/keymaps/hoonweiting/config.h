#pragma once

#define VIAL_KEYBOARD_UID { 0x91, 0x0F, 0xD3, 0xF0, 0x77, 0x5D, 0xEB, 0xAC }

// Unlock combo for Vial: hold the two top outer keys (` and -)
#define VIAL_UNLOCK_COMBO_ROWS { 0, 5 }
#define VIAL_UNLOCK_COMBO_COLS { 0, 0 }

// The keyboard definition has no encoders, so declare them here
#define ENCODER_A_PINS { D0 }
#define ENCODER_B_PINS { D1 }
#define ENCODER_A_PINS_RIGHT { D1 }
#define ENCODER_B_PINS_RIGHT { D0 }

// Sea Micro does not need SPLIT_USB_DETECT
#undef SPLIT_USB_DETECT

// Default for the tap-hold Esc key; can be changed in Vial's QMK Settings
#undef TAPPING_TERM
#define TAPPING_TERM 175
