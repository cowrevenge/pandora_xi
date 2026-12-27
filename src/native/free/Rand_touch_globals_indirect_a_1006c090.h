/* Rand_touch_globals_indirect_a_1006c090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Rand_touch_globals_indirect_a(uint32_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Rand_touch_globals_indirect_a(a0, a1, a2, a3, a4, a5) Rand_touch_globals_indirect_a((a0), (a2), (a3), (a4), (a5))
#endif
