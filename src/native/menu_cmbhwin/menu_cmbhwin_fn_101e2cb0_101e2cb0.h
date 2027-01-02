/* menu_cmbhwin_fn_101e2cb0_101e2cb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t menu_cmbhwin_fn_101e2cb0(uint32_t pnx_entry, struct o_10052b60_0 *self, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_cmbhwin_fn_101e2cb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a15) menu_cmbhwin_fn_101e2cb0(((a0) == 0x101e2cbfu ? 1u : (a0) == 0x101e2cc6u ? 2u : (a0) == 0x101e2cedu ? 3u : (a0) == 0x101e2cf8u ? 4u : (a0) == 0x101e2d13u ? 5u : (a0) == 0x101e2d6au ? 6u : (a0) == 0x101e2d79u ? 7u : (a0) == 0x101e2d94u ? 8u : 0u), (struct o_10052b60_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
