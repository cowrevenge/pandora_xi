/* FsConfig_do_pol_viewer_api_slot_310_a_10196390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig_do_pol_viewer_api_slot_310_a(uint32_t pnx_entry, struct o_10196390_1 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_sf, struct o_10196390_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_do_pol_viewer_api_slot_310_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) FsConfig_do_pol_viewer_api_slot_310_a(((a0) == 0x1019639au ? 1u : (a0) == 0x101963aau ? 2u : (a0) == 0x101963b4u ? 3u : (a0) == 0x101963d7u ? 4u : (a0) == 0x101963d9u ? 5u : (a0) == 0x101963edu ? 6u : (a0) == 0x101963f9u ? 7u : (a0) == 0x101963ffu ? 8u : (a0) == 0x10196403u ? 9u : 0u), (struct o_10196390_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10196390_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
