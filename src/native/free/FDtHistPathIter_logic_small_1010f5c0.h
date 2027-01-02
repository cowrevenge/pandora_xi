/* FDtHistPathIter_logic_small_1010f5c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHistPathIter_logic_small(struct o_1010f5c0_0 *self, struct o_1010f570_1 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHistPathIter_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)FDtHistPathIter_logic_small((struct o_1010f5c0_0 *)(uintptr_t)(a0), (struct o_1010f570_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
