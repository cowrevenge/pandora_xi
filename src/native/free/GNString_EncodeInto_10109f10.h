/* GNString_EncodeInto_10109f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GNString_EncodeInto(uint32_t pnx_entry, struct o_10109f10_1 *self, uintptr_t in_edx, uintptr_t in_esi, struct o_10109f10_1 *machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GNString_EncodeInto(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) GNString_EncodeInto(((a0) == 0x10109f1du ? 1u : (a0) == 0x10109f24u ? 2u : (a0) == 0x10109f28u ? 3u : (a0) == 0x10109f2cu ? 4u : (a0) == 0x10109f2eu ? 5u : (a0) == 0x10109f38u ? 6u : (a0) == 0x10109f3fu ? 7u : (a0) == 0x10109f46u ? 8u : (a0) == 0x10109f4eu ? 9u : (a0) == 0x10109f52u ? 10u : (a0) == 0x10109f5du ? 11u : (a0) == 0x10109f5fu ? 12u : (a0) == 0x10109f69u ? 13u : (a0) == 0x10109f6bu ? 14u : (a0) == 0x10109f6fu ? 15u : (a0) == 0x10109f74u ? 16u : (a0) == 0x10109f76u ? 17u : (a0) == 0x10109f81u ? 18u : (a0) == 0x10109f84u ? 19u : (a0) == 0x10109f90u ? 20u : (a0) == 0x10109f99u ? 21u : 0u), (struct o_10109f10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10109f10_1 *)(uintptr_t)(a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
