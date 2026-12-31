/* CTkMsgWinData_compare_small_1012aa50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMsgWinData_compare_small(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMsgWinData_compare_small(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMsgWinData_compare_small(((a0) == 0x1012aa58u ? 1u : (a0) == 0x1012aa5eu ? 2u : (a0) == 0x1012aa65u ? 3u : (a0) == 0x1012aa6fu ? 4u : (a0) == 0x1012aa73u ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
