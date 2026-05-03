// boards/waveshare_rp2350b_plus_w.h
#ifndef _BOARDS_WAVESHARE_RP2350B_PLUS_W_H
#define _BOARDS_WAVESHARE_RP2350B_PLUS_W_H

#include "boards/pico2_w.h"

#undef  PICO_RP2350A
#define PICO_RP2350A 0

#undef  PICO_FLASH_SIZE_BYTES
#define PICO_FLASH_SIZE_BYTES (16 * 1024 * 1024)

#endif
