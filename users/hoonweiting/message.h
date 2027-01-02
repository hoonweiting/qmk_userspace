#pragma once

// The text on the OLED opposite Luna, one string per line, broken up by hand.
// A line holds 5 characters on the Sofle and 10 on the Link, out of 16 lines.
#ifdef OLED_DISPLAY_64X128
static const char *const message[] = {"Le big", "band fait", "trembler", "la nuit"};
#    define MESSAGE_TOP 6
#else
static const char *const message[] = {"Le", "big", "band", "fait", "trem-", "bler", "la", "nuit"};
#    define MESSAGE_TOP 4
#endif
