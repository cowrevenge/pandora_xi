/* SqVec_logic_small_c_10274db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqVec_logic_small_c(uintptr_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_logic_small_c(a0, a1, a2, a3) SqVec_logic_small_c((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
