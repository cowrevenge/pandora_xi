/* FsConfig_do_pol_viewer_api_slot_310_10196410 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig_do_pol_viewer_api_slot_310(uint32_t pnx_entry, struct o_10196390_1 *self, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_10196390_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_do_pol_viewer_api_slot_310(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) FsConfig_do_pol_viewer_api_slot_310(((a0) == 0x1019641au ? 1u : (a0) == 0x1019642au ? 2u : (a0) == 0x1019643bu ? 3u : (a0) == 0x1019644fu ? 4u : (a0) == 0x1019645bu ? 5u : (a0) == 0x10196461u ? 6u : (a0) == 0x10196465u ? 7u : 0u), (struct o_10196390_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10196390_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
