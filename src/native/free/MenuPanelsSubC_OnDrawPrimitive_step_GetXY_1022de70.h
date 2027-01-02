/* MenuPanelsSubC_OnDrawPrimitive_step_GetXY_1022de70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1011c080_v126 *MenuPanelsSubC_OnDrawPrimitive_step_GetXY(uint32_t pnx_entry, uintptr_t self, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubC_OnDrawPrimitive_step_GetXY(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) MenuPanelsSubC_OnDrawPrimitive_step_GetXY(((a0) == 0x1022de87u ? 1u : (a0) == 0x1022deaeu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
#endif
