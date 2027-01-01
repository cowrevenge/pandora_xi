/* MenuPanelsSubC_OnDrawPrimitive_step_GetXY_1022de70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MenuPanelsSubC_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, struct o_102212c0_0 *self, uint32_t in_esi, struct o_102212c0_0 *machine_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubC_OnDrawPrimitive_step_GetXY(a0, a1, a2, a3, a4, a5) (XI_SP(a4) MenuPanelsSubC_OnDrawPrimitive_step_GetXY(((a0) == 0x1022de87u ? 1u : (a0) == 0x1022deaeu ? 2u : 0u), (struct o_102212c0_0 *)(uintptr_t)(a1), (a2), (struct o_102212c0_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
