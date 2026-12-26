/* free_shl_12_10325ec0_10325ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_shl_12_10325ec0(struct o_10325ec0_0 *param_1, uint32_t in_esi, struct o_10325ec0_0 **out_eax, uint32_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_shl_12_10325ec0(a0, a1, a2, a3) free_shl_12_10325ec0((struct o_10325ec0_0 *)(uintptr_t)(a0), (a1), (struct o_10325ec0_0 **)(uintptr_t)(a2), (a3))
#endif
