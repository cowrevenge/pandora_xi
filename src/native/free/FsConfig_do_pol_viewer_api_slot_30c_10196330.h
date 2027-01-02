/* FsConfig_do_pol_viewer_api_slot_30c_10196330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig_do_pol_viewer_api_slot_30c(uint32_t pnx_entry, struct o_10196330_1 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10196330_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_do_pol_viewer_api_slot_30c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) FsConfig_do_pol_viewer_api_slot_30c(((a0) == 0x1019633du ? 1u : (a0) == 0x10196343u ? 2u : (a0) == 0x10196347u ? 3u : (a0) == 0x1019634au ? 4u : (a0) == 0x10196351u ? 5u : (a0) == 0x10196356u ? 6u : (a0) == 0x10196366u ? 7u : (a0) == 0x1019637cu ? 8u : 0u), (struct o_10196330_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (struct o_10196330_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
