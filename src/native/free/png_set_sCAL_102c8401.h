/* png_set_sCAL_102c8401 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_set_sCAL(uint32_t arg1, struct o_102c8401_1 *arg2, uint32_t arg3, double arg_0x10, double arg_0x18, uint32_t arg_0x14, uint32_t arg_0x1c);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_set_sCAL(a0, a1, a2, a3, a4, a5, a6, a7) png_set_sCAL((a0), (struct o_102c8401_1 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (a7))
#endif
