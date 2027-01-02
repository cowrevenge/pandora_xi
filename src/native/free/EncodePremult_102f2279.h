/* EncodePremult_102f2279 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t EncodePremult(struct o_10003710_v59 *self, struct o_10003710_v59 *in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define EncodePremult(a0, a1, a2, a3, a4) EncodePremult((struct o_10003710_v59 *)(uintptr_t)(a0), (struct o_10003710_v59 *)(uintptr_t)(a1), (a2), (a3), (a4))
#endif
