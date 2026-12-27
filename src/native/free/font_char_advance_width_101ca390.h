/* font_char_advance_width_101ca390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t font_char_advance_width(uintptr_t arg);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define font_char_advance_width(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) font_char_advance_width((uintptr_t)(uintptr_t)(a0))))
#endif
