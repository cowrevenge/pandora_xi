/* CMoProcessor_fn_1006d5d0_1006d5d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoProcessor_fn_1006d5d0(struct o_10003890_v392 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessor_fn_1006d5d0(a0, a1, a2, a3) CMoProcessor_fn_1006d5d0((struct o_10003890_v392 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
