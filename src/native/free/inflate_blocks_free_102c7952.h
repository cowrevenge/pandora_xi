/* inflate_blocks_free_102c7952 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void inflate_blocks_free(struct o_102109d0_v6 *param_1, struct o_100446a0_v227 *param_2, struct o_102c3d20_v11 *in_edi, struct o_102c7952_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inflate_blocks_free(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) inflate_blocks_free((struct o_102109d0_v6 *)(uintptr_t)(a0), (struct o_100446a0_v227 *)(uintptr_t)(a1), (struct o_102c3d20_v11 *)(uintptr_t)(a2), (struct o_102c7952_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
