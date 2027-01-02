/* XiSkeletonActor_SettingLookAtHeight_100d6670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_SettingLookAtHeight(uint32_t pnx_entry, struct o_100d6670_1 *self, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100d6670_5 *machine_edi, struct o_100d6670_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_SettingLookAtHeight(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) XiSkeletonActor_SettingLookAtHeight(((a0) == 0x100d667eu ? 1u : (a0) == 0x100d6682u ? 2u : (a0) == 0x100d6692u ? 3u : (a0) == 0x100d66a0u ? 4u : (a0) == 0x100d66b0u ? 5u : (a0) == 0x100d66b7u ? 6u : (a0) == 0x100d66bcu ? 7u : (a0) == 0x100d66cbu ? 8u : (a0) == 0x100d66dcu ? 9u : (a0) == 0x100d66ebu ? 10u : (a0) == 0x100d66f5u ? 11u : (a0) == 0x100d66f9u ? 12u : (a0) == 0x100d670au ? 13u : (a0) == 0x100d6719u ? 14u : (a0) == 0x100d672au ? 15u : (a0) == 0x100d673au ? 16u : 0u), (struct o_100d6670_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (struct o_100d6670_5 *)(uintptr_t)(a5), (struct o_100d6670_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
