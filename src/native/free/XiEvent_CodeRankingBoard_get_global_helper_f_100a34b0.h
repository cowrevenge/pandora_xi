/* XiEvent_CodeRankingBoard_get_global_helper_f_100a34b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeRankingBoard_get_global_helper_f(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeRankingBoard_get_global_helper_f(a0) XiEvent_CodeRankingBoard_get_global_helper_f((uintptr_t *)(uintptr_t)(a0))
#endif
