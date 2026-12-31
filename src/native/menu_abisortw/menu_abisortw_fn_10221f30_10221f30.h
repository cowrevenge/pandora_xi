/* menu_abisortw_fn_10221f30_10221f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t menu_abisortw_fn_10221f30(uint32_t pnx_entry, struct o_10221f30_t3 **self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_esi, struct o_10221f30_t3 **machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_abisortw_fn_10221f30(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_abisortw_fn_10221f30(((a0) == 0x10221f3du ? 1u : (a0) == 0x10221f42u ? 2u : 0u), (struct o_10221f30_t3 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (struct o_10221f30_t3 **)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
