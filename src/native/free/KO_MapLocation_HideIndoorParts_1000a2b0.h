/* KO_MapLocation_HideIndoorParts_1000a2b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KO_MapLocation_HideIndoorParts(uint32_t pnx_entry, struct o_1000a2b0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_edi, struct o_1000a2b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_HideIndoorParts(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) KO_MapLocation_HideIndoorParts(((a0) == 0x1000a2c4u ? 1u : (a0) == 0x1000a2d1u ? 2u : (a0) == 0x1000a2deu ? 3u : (a0) == 0x1000a2f9u ? 4u : (a0) == 0x1000a303u ? 5u : (a0) == 0x1000a305u ? 6u : (a0) == 0x1000a30du ? 7u : (a0) == 0x1000a31du ? 8u : (a0) == 0x1000a320u ? 9u : (a0) == 0x1000a337u ? 10u : (a0) == 0x1000a356u ? 11u : 0u), (struct o_1000a2b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1000a2b0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
