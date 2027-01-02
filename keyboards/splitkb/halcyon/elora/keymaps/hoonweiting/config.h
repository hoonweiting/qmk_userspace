#pragma once

#define VIAL_KEYBOARD_UID { 0x2B, 0xD0, 0x53, 0x45, 0x43, 0x8E, 0x83, 0xC4 }

// Unlock combo for Vial: hold the two top outer keys (` and -)
#define VIAL_UNLOCK_COMBO_ROWS { 0, 5 }
#define VIAL_UNLOCK_COMBO_COLS { 6, 6 }

// Encoders on each half: {soldered, Halcyon module}. 2 suits the original module;
// use 4 for the second number if one click registers twice.
#undef ENCODER_RESOLUTIONS
#define ENCODER_RESOLUTIONS { 2, 2 }
#undef ENCODER_RESOLUTIONS_RIGHT
#define ENCODER_RESOLUTIONS_RIGHT { 2, 2 }

// Needed for the layout options in vial.json
#define VIA_EEPROM_LAYOUT_OPTIONS_SIZE 2

#define RGB_MATRIX_FRAMEBUFFER_EFFECTS
#define RGB_MATRIX_KEYPRESSES

// Default for the tap-hold Esc key; can be changed in Vial's QMK Settings
#undef TAPPING_TERM
#define TAPPING_TERM 175
