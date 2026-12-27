/* FsWindowConfigMenu_switch_routine_10199500 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsWindowConfigMenu_switch_routine(struct o_10199500_0 *param_1, uintptr_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsWindowConfigMenu_switch_routine(a0, a1, a2) FsWindowConfigMenu_switch_routine((struct o_10199500_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
#endif
