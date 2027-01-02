/* FDtHist_do_CurNode_1010d190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtHist_do_CurNode(struct o_1010d090_0 *self, struct o_100013c0_t3 *arg1, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtHist_do_CurNode(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtHist_do_CurNode((struct o_1010d090_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
