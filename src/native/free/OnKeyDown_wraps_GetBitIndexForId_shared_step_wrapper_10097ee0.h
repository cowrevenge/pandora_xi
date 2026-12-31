/* OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper_10097ee0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper(uint32_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper(a0, a1, a2) OnKeyDown_wraps_GetBitIndexForId_shared_step_wrapper((a0), (uintptr_t *)(uintptr_t)(a2))
#endif
