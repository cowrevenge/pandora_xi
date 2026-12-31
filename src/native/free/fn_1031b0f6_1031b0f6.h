/* fn_1031b0f6_1031b0f6 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t fn_1031b0f6(uintptr_t in_eax, uint8_t *in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define fn_1031b0f6(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)fn_1031b0f6((uintptr_t)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
