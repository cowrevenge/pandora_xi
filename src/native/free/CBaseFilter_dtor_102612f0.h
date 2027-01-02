/* CBaseFilter_dtor_102612f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseFilter_dtor(uint32_t pnx_entry, struct o_102612f0_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_102612f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseFilter_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CBaseFilter_dtor(((a0) == 0x10261328u ? 1u : (a0) == 0x10261335u ? 2u : 0u), (struct o_102612f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (struct o_102612f0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
