/* png_do_gray_to_rgb_102c0140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_do_gray_to_rgb(struct o_102c0140_0 *edi, uint32_t param2, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_do_gray_to_rgb(a0, a1, a2, a3) png_do_gray_to_rgb((struct o_102c0140_0 *)(uintptr_t)(a0), (a1), (a3))
#endif
