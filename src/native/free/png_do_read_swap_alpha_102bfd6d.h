/* png_do_read_swap_alpha_102bfd6d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void png_do_read_swap_alpha(uintptr_t self, uintptr_t arg1, uintptr_t in_ebx, uintptr_t arg_0x8, uint32_t arg_0xb);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_do_read_swap_alpha(a0, a1, a2, a3, a4, a5) png_do_read_swap_alpha((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5))
#endif
