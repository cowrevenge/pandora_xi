/* VBPool_FindMatch_1006b1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void VBPool_FindMatch(struct o_1006b1d0_0 *param_1, void *param_2, uintptr_t *out_eax, uintptr_t in_ebx, struct o_1006b1d0_4 *in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VBPool_FindMatch(a0, a1, a2, a3, a4) VBPool_FindMatch((struct o_1006b1d0_0 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1006b1d0_4 *)(uintptr_t)(a4))
#endif
