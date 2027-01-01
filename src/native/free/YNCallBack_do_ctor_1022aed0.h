/* YNCallBack_do_ctor_1022aed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YNCallBack_do_ctor(uint32_t pnx_entry, struct o_10222490_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YNCallBack_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YNCallBack_do_ctor(((a0) == 0x1022aedcu ? 1u : (a0) == 0x1022aee1u ? 2u : (a0) == 0x1022aeebu ? 3u : (a0) == 0x1022aef1u ? 4u : (a0) == 0x1022af2bu ? 5u : 0u), (struct o_10222490_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
