/* YmDB_global_state_small_b_100154f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmDB_global_state_small_b(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmDB_global_state_small_b(a0, a1, a2) ((uint32_t)(uintptr_t)YmDB_global_state_small_b((a0), (a1), (a2)))
#endif
