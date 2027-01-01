/* DmsgText_GetCell_102578d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_GetCell(uint32_t pnx_entry, struct o_10076ff0_v2238 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_GetCell(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)DmsgText_GetCell(((a0) == 0x102578e0u ? 1u : (a0) == 0x102578e5u ? 2u : (a0) == 0x102578ecu ? 3u : (a0) == 0x10257900u ? 4u : (a0) == 0x10257906u ? 5u : (a0) == 0x10257911u ? 6u : (a0) == 0x10257917u ? 7u : 0u), (struct o_10076ff0_v2238 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
