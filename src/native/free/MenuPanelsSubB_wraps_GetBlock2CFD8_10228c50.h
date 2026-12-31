/* MenuPanelsSubB_wraps_GetBlock2CFD8_10228c50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanelsSubB_wraps_GetBlock2CFD8(struct o_10228c10_0 *self, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubB_wraps_GetBlock2CFD8(a0, a1, a2) (XI_SP(a1) MenuPanelsSubB_wraps_GetBlock2CFD8((struct o_10228c10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
