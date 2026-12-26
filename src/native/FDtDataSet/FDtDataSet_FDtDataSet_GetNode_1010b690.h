/* FDtDataSet_FDtDataSet_GetNode_1010b690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtDataSet_FDtDataSet_GetNode(struct o_1010b690_0 *param_1, uint32_t param_2, struct o_n9645 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_FDtDataSet_GetNode(a0, a1, a2) FDtDataSet_FDtDataSet_GetNode((struct o_1010b690_0 *)(uintptr_t)(a0), (a1), (struct o_n9645 **)(uintptr_t)(a2))
#endif
