/* YmGenerater_YmGenerater_UpdateAttachIfPresent_10053dd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmGenerater_YmGenerater_UpdateAttachIfPresent(struct o_10053dd0_0 *self, uintptr_t arg1, struct o_10053dd0_2 *in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, struct o_10053dd0_0 *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_YmGenerater_UpdateAttachIfPresent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YmGenerater_YmGenerater_UpdateAttachIfPresent((struct o_10053dd0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10053dd0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10053dd0_0 *)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
#endif
