/* menu_mp_invnt_OnInitialUpdatePrimitive_101435f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_mp_invnt_OnInitialUpdatePrimitive(struct o_10142e80_v477 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mp_invnt_OnInitialUpdatePrimitive(a0) menu_mp_invnt_OnInitialUpdatePrimitive((struct o_10142e80_v477 *)(uintptr_t)(a0))
#endif
