/* TargetMenu_global_state_small_10141af0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_global_state_small(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_global_state_small(a0) TargetMenu_global_state_small((uintptr_t *)(uintptr_t)(a0))
#endif
