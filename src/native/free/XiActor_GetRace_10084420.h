/* XiActor_GetRace_10084420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_GetRace(uint32_t pnx_entry, struct o_10084420_1 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10044ae0_v115 *machine_edi, struct o_10084420_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_GetRace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) XiActor_GetRace(((a0) == 0x10084433u ? 1u : (a0) == 0x10084443u ? 2u : (a0) == 0x10084447u ? 3u : (a0) == 0x10084451u ? 4u : 0u), (struct o_10084420_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10044ae0_v115 *)(uintptr_t)(a5), (struct o_10084420_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
