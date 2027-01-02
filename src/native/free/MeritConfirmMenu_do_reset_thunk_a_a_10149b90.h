/* MeritConfirmMenu_do_reset_thunk_a_a_10149b90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MeritConfirmMenu_do_reset_thunk_a_a(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MeritConfirmMenu_do_reset_thunk_a_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) MeritConfirmMenu_do_reset_thunk_a_a(((a0) == 0x10149bccu ? 1u : (a0) == 0x10149bd0u ? 2u : (a0) == 0x10149c3bu ? 3u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
