/* TargetMenu_SetString_wrapper_shared_step_10156be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_SetString_wrapper_shared_step(struct o_1011a5a0_v180 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_SetString_wrapper_shared_step(a0) TargetMenu_SetString_wrapper_shared_step((struct o_1011a5a0_v180 *)(uintptr_t)(a0))
#endif
