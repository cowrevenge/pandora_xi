/* CTkMenuMng_fn_10160290_10160290 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkMenuMng_fn_10160290(struct o_10160290_0 *self, uintptr_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_fn_10160290(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuMng_fn_10160290((struct o_10160290_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
