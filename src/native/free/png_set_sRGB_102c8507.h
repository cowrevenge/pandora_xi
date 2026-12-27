/* png_set_sRGB_102c8507 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_sRGB(uint32_t param1, struct o_102c8507_1 *param2, uint32_t param3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_sRGB(a0, a1, a2) png_set_sRGB((a0), (struct o_102c8507_1 *)(uintptr_t)(a1), (a2))
#endif
