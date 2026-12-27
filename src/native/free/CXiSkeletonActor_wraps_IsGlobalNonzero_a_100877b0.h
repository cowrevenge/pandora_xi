/* CXiSkeletonActor_wraps_IsGlobalNonzero_a_100877b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiSkeletonActor_wraps_IsGlobalNonzero_a(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSkeletonActor_wraps_IsGlobalNonzero_a(a0, a1, a2, a3) CXiSkeletonActor_wraps_IsGlobalNonzero_a((a1), (a2), (a3))
#endif
