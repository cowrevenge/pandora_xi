/* DoesShpereIntersect_1016f910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t DoesShpereIntersect(struct o_1016f910_0 *self, struct o_1001e7d0_1 *arg2, uintptr_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DoesShpereIntersect(a0, a1, a2, a3, a4, a5, a6, a7, a8) DoesShpereIntersect((struct o_1016f910_0 *)(uintptr_t)(a0), (struct o_1001e7d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8))
#endif
