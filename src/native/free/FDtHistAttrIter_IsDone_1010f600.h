/* FDtHistAttrIter_IsDone_1010f600 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHistAttrIter_IsDone(struct o_1010f600_0 *param_1, struct o_1010f600_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHistAttrIter_IsDone(a0, a1) ((uint32_t)(uintptr_t)FDtHistAttrIter_IsDone((struct o_1010f600_0 *)(uintptr_t)(a0), (struct o_1010f600_1 *)(uintptr_t)(a1)))
#endif
