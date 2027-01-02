/* png_logic_small_10254580 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t png_logic_small(struct o_100ff2f0_v370 *self, uint16_t *dst1, uint32_t eax, uint16_t *arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_logic_small(a0, a1, a2, a3, a4, a5) png_logic_small((struct o_100ff2f0_v370 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (a2), (uint16_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
