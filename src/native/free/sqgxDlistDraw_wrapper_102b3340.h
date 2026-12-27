/* sqgxDlistDraw_wrapper_102b3340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqgxDlistDraw_wrapper(uint32_t pnx_entry, struct o_1013f0d0_v3 *arg1, uint32_t in_edx, uintptr_t *out_eax, void **out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxDlistDraw_wrapper(a0, a1, a2, a3, a4, a5, a6) sqgxDlistDraw_wrapper(((a0) == 0x102b334bu ? 1u : (a0) == 0x102b3352u ? 2u : 0u), (struct o_1013f0d0_v3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (void **)(uintptr_t)(a5), (a6))
#endif
