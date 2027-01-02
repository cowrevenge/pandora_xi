/* CEnumPins_ctor_10261bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CEnumPins_ctor(uint32_t pnx_entry, struct o_10261bd0_1 *self, uintptr_t arg1, struct o_10261bd0_3 *arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10261bd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CEnumPins_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) CEnumPins_ctor(((a0) == 0x10261c38u ? 1u : (a0) == 0x10261c50u ? 2u : (a0) == 0x10261c6du ? 3u : 0u), (struct o_10261bd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10261bd0_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (struct o_10261bd0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
