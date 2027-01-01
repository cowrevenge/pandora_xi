/* Entry_ReleaseField4Zero_10155140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Entry_ReleaseField4Zero(struct o_1003b210_v268 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Entry_ReleaseField4Zero(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Entry_ReleaseField4Zero((struct o_1003b210_v268 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
