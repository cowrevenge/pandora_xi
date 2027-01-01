/* model_draw_reset_color_10038a70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t model_draw_reset_color(uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define model_draw_reset_color(a0) ((uint32_t)(uintptr_t)model_draw_reset_color((uintptr_t)(uintptr_t)(a0)))
#endif
