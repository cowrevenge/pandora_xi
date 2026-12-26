/* TargetMenu_AdvanceHelpTimer_call_helper_helper_1013a470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_AdvanceHelpTimer_call_helper_helper(uint32_t *out_eax, struct o_10221740_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_AdvanceHelpTimer_call_helper_helper(a0, a1, a2) TargetMenu_AdvanceHelpTimer_call_helper_helper((a0), (struct o_10221740_0 **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif
