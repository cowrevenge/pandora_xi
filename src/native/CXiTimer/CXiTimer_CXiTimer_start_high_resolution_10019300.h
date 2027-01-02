/* CXiTimer_CXiTimer_start_high_resolution_10019300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiTimer_CXiTimer_start_high_resolution(uint32_t pnx_entry, struct o_10019300_1 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_10019300_1 *machine_esi, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimer_CXiTimer_start_high_resolution(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CXiTimer_CXiTimer_start_high_resolution(((a0) == 0x10019313u ? 1u : 0u), (struct o_10019300_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10019300_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
