/* ZoneMap_GetTargetGroundKindByte_10181930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ZoneMap_GetTargetGroundKindByte(uint32_t pnx_entry, struct o_10181930_1 *self, uintptr_t in_esi, struct o_10181930_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ZoneMap_GetTargetGroundKindByte(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) ZoneMap_GetTargetGroundKindByte(((a0) == 0x10181944u ? 1u : (a0) == 0x1018194bu ? 2u : (a0) == 0x1018198cu ? 3u : (a0) == 0x10181991u ? 4u : 0u), (struct o_10181930_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10181930_1 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
