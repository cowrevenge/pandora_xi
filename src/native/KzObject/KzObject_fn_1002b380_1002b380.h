/* KzObject_fn_1002b380_1002b380 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzObject_fn_1002b380(struct o_1002b380_0 *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzObject_fn_1002b380(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KzObject_fn_1002b380((struct o_1002b380_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
