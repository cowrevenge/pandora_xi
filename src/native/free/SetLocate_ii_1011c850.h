/* SetLocate_ii_1011c850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SetLocate_ii(struct o_1011c850_0 *self, uintptr_t eax, uintptr_t edx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SetLocate_ii(a0, a1, a2, a3, a4, a5) SetLocate_ii((struct o_1011c850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5))
#endif
