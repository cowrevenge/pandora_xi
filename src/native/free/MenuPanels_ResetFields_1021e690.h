/* MenuPanels_ResetFields_1021e690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanels_ResetFields(struct o_1021e690_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanels_ResetFields(a0) MenuPanels_ResetFields((struct o_1021e690_0 *)(uintptr_t)(a0))
#endif
