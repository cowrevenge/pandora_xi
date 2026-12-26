/* menu_mp_invnt_OnDrawCalc_10143610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_mp_invnt_OnDrawCalc(struct o_10143610_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_mp_invnt_OnDrawCalc(a0) menu_mp_invnt_OnDrawCalc((struct o_10143610_0 *)(uintptr_t)(a0))
#endif
