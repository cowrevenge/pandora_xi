/* color_modulate_argb_101200b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t color_modulate_argb(uintptr_t arg1, uintptr_t arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define color_modulate_argb(a0, a1, a2) ((uint32_t)(uintptr_t)color_modulate_argb((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
