/* MenuPanels_FindEntryByCallback64_step_GetCell_102262b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MenuPanels_FindEntryByCallback64_step_GetCell(struct o_1007bb90_v29 *self, uintptr_t arg1, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_FindEntryByCallback64_step_GetCell(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) MenuPanels_FindEntryByCallback64_step_GetCell((struct o_1007bb90_v29 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
