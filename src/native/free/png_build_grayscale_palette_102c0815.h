/* png_build_grayscale_palette_102c0815 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_build_grayscale_palette(uintptr_t param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_build_grayscale_palette(a0, a1) png_build_grayscale_palette((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
