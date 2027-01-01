/* CTkInputCtrl_fn_10157720_10157720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkInputCtrl_fn_10157720(struct o_10157720_0 *self, uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_fn_10157720(a0, a1, a2, a3, a4, a5) CTkInputCtrl_fn_10157720((struct o_10157720_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5))
#endif
