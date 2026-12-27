/* MenuPanels_Reset_10230410 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_Reset(uintptr_t param_1, uintptr_t *out_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_Reset(a0, a1) MenuPanels_Reset((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
