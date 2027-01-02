/* FDtHistIter__fixCurrentPos_shared_step_1010d8e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHistIter__fixCurrentPos_shared_step(struct o_1010d8e0_0 *self, uintptr_t arg1, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHistIter__fixCurrentPos_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FDtHistIter__fixCurrentPos_shared_step((struct o_1010d8e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
#endif
