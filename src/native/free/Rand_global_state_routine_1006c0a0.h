/* Rand_global_state_routine_1006c0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Rand_global_state_routine(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Rand_global_state_routine(a0, a1, a2, a3, a4) Rand_global_state_routine((a1), (a2), (a3), (a4))
#endif
