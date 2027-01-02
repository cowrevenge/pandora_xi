/* CTsZoneMap_Render_inner_step_a_10055160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10002760_0 *CTsZoneMap_Render_inner_step_a(uint32_t pnx_entry, struct o_10055160_1 *self, uintptr_t in_esi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTsZoneMap_Render_inner_step_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CTsZoneMap_Render_inner_step_a(((a0) == 0x1005516au ? 1u : (a0) == 0x100551a0u ? 2u : (a0) == 0x100551cbu ? 3u : 0u), (struct o_10055160_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
