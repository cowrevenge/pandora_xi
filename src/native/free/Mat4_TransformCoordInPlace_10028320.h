/* Mat4_TransformCoordInPlace_10028320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mat4_TransformCoordInPlace(void *self, struct o_10026ef0_0 *arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mat4_TransformCoordInPlace(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Mat4_TransformCoordInPlace((void *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6)))
#endif
