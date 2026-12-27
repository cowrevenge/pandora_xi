/* MenuPanels_Alloc_1022ed30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_Alloc(struct o_1022ed30_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_Alloc(a0, a1, a2, a3, a4, a5, a6, a7) MenuPanels_Alloc((struct o_1022ed30_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6))
#endif
