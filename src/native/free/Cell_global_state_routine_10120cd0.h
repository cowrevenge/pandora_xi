/* Cell_global_state_routine_10120cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Cell_global_state_routine(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Cell_global_state_routine(a0, a1, a2, a3) Cell_global_state_routine((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
