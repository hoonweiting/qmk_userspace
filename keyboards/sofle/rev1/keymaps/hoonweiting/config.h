#pragma once

#define VIAL_KEYBOARD_UID { 0xB8, 0x79, 0xC7, 0xEF, 0xAA, 0xCA, 0x9D, 0x15 }

// Unlock combo for Vial: hold the two top outer keys (` and -)
#define VIAL_UNLOCK_COMBO_ROWS { 0, 5 }
#define VIAL_UNLOCK_COMBO_COLS { 0, 0 }

// The keyboard definition sets a resolution of 2, which is wrong for my encoders
#undef ENCODER_RESOLUTIONS
#define ENCODER_RESOLUTIONS { 4 }
#undef ENCODER_RESOLUTIONS_RIGHT
#define ENCODER_RESOLUTIONS_RIGHT { 4 }

#define OLED_BRIGHTNESS 15

// Sea Micro does not need SPLIT_USB_DETECT
#undef SPLIT_USB_DETECT

// Default for the tap-hold Esc key; can be changed in Vial's QMK Settings
#undef TAPPING_TERM
#define TAPPING_TERM 175

// So the other half's screen knows when to turn off
#define SPLIT_ACTIVITY_ENABLE
