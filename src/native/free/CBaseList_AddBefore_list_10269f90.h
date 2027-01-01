/* CBaseList_AddBefore_list_10269f90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseList_AddBefore_list(uint32_t pnx_entry, struct o_10269320_v240 *self, struct o_10269b20_v4 *arg1, struct o_10269de0_2 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10269320_v240 *machine_ebx, struct o_10269de0_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_AddBefore_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseList_AddBefore_list(((a0) == 0x10269fa6u ? 1u : (a0) == 0x10269faau ? 2u : (a0) == 0x10269fc1u ? 3u : (a0) == 0x10269fc5u ? 4u : (a0) == 0x10269fcau ? 5u : (a0) == 0x10269fccu ? 6u : (a0) == 0x10269fd0u ? 7u : (a0) == 0x10269fdbu ? 8u : 0u), (struct o_10269320_v240 *)(uintptr_t)(a1), (struct o_10269b20_v4 *)(uintptr_t)(a2), (struct o_10269de0_2 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10269320_v240 *)(uintptr_t)(a8), (struct o_10269de0_8 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
