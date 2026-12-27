/* CTkMyRoom_OnDrawCalc_get_global_helper_101cc1b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMyRoom_OnDrawCalc_get_global_helper(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMyRoom_OnDrawCalc_get_global_helper(a0) CTkMyRoom_OnDrawCalc_get_global_helper((uintptr_t *)(uintptr_t)(a0))
#endif
