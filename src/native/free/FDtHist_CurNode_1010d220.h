/* FDtHist_CurNode_1010d220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FDtHist_CurNode(struct o_1010a4d0_p *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_CurNode(a0, a1) FDtHist_CurNode((struct o_1010a4d0_p *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
