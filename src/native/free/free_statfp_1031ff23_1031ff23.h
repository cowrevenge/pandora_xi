/* free_statfp_1031ff23_1031ff23 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t free_statfp_1031ff23(uintptr_t in_c0, uint32_t in_c1, uint32_t in_c2, uint32_t in_c3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_statfp_1031ff23(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)free_statfp_1031ff23((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7)))
#endif
