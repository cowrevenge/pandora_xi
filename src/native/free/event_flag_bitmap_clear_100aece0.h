/* event_flag_bitmap_clear_100aece0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t event_flag_bitmap_clear(void);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define event_flag_bitmap_clear() ((uint32_t)(uintptr_t)event_flag_bitmap_clear())
#endif
