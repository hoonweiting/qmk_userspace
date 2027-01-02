# The Sofle expects a Pro Micro; mine uses an RP2040 controller
CONVERT_TO = rp2040_ce

VIA_ENABLE = yes
VIAL_ENABLE = yes
ENCODER_MAP_ENABLE = yes
CAPS_WORD_ENABLE = yes
MOUSEKEY_ENABLE = yes
EXTRAKEY_ENABLE = yes
LTO_ENABLE = yes

# Luna and a line of text on the OLEDs, in users/hoonweiting
WPM_ENABLE = yes
SRC += pets.c
