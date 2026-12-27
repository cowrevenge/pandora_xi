/* Decode565_102f21af - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Decode565(uintptr_t self, struct o_10026ef0_0 *in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Decode565(a0, a1, a2, a3, a4, a5) Decode565((uintptr_t)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5))
#endif
