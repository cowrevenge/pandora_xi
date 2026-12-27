/* MenuPanelsSubD_test_global_indirect_10232760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MenuPanelsSubD_test_global_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubD_test_global_indirect(a0) MenuPanelsSubD_test_global_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
