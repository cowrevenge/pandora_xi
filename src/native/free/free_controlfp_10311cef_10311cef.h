/* free_controlfp_10311cef_10311cef - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_controlfp_10311cef(uintptr_t param1, uint32_t param2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_controlfp_10311cef(a0, a1, a2, a3, a4, a5, a6) free_controlfp_10311cef((uintptr_t)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
