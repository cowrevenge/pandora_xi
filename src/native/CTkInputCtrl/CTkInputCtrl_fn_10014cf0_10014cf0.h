/* CTkInputCtrl_fn_10014cf0_10014cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CTkInputCtrl_fn_10014cf0(uintptr_t in_eax, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInputCtrl_fn_10014cf0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkInputCtrl_fn_10014cf0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
