/* sqmoMotionDispatchByType_1028d930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoMotionDispatchByType(struct o_1028d930_0 *param_1, uintptr_t param_2, struct o_1028d930_2 *in_ebp, struct o_1028d930_3 *in_ebx, uint32_t in_edi, struct o_1019c3c0_3 *in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMotionDispatchByType(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) sqmoMotionDispatchByType((struct o_1028d930_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1028d930_2 *)(uintptr_t)(a2), (struct o_1028d930_3 *)(uintptr_t)(a3), (a4), (struct o_1019c3c0_3 *)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))
#endif
