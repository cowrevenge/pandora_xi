/* png_do_strip_filler_102c32b3 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_do_strip_filler(struct o_102c0140_0 *arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_do_strip_filler(a0, a1, a2, a3) png_do_strip_filler((struct o_102c0140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3))
#endif
