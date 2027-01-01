/* TargetMenu_ClearThenSetGlobal_set_global_helper_100e5e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_ClearThenSetGlobal_set_global_helper(uintptr_t param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_ClearThenSetGlobal_set_global_helper(a0) TargetMenu_ClearThenSetGlobal_set_global_helper((uintptr_t)(uintptr_t)(a0))
#endif
