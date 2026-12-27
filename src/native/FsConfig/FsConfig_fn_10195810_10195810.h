/* FsConfig_fn_10195810_10195810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsConfig_fn_10195810(uint32_t pnx_entry, struct x_menu_conf1 *arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_fn_10195810(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a14) FsConfig_fn_10195810(((a0) == 0x10195829u ? 1u : (a0) == 0x1019582eu ? 2u : (a0) == 0x10195833u ? 3u : (a0) == 0x10195836u ? 4u : (a0) == 0x10195839u ? 5u : (a0) == 0x10195841u ? 6u : (a0) == 0x1019584du ? 7u : (a0) == 0x10195859u ? 8u : (a0) == 0x10195863u ? 9u : (a0) == 0x10195875u ? 10u : (a0) == 0x1019587au ? 11u : (a0) == 0x1019587fu ? 12u : (a0) == 0x10195882u ? 13u : (a0) == 0x1019588au ? 14u : (a0) == 0x1019589fu ? 15u : (a0) == 0x101958a9u ? 16u : 0u), (struct x_menu_conf1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
#endif
