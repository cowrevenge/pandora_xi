/* CMoProcessor_CMoProcessor_SetRotationFromAngles_1006fc40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoProcessor_CMoProcessor_SetRotationFromAngles(uint32_t pnx_entry, struct o_1006fa40_1 *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10019ee0_12 *machine_edi, struct o_1006fa40_1 *machine_esi, float arg_0x8, float arg_0xc, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_CMoProcessor_SetRotationFromAngles(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a9) CMoProcessor_CMoProcessor_SetRotationFromAngles(((a0) == 0x1006fcd0u ? 1u : (a0) == 0x1006fcd7u ? 2u : 0u), (struct o_1006fa40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10019ee0_12 *)(uintptr_t)(a7), (struct o_1006fa40_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
#endif
