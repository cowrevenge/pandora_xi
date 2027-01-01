/* SqgxContext_SetInverseFactor_10283f40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqgxContext_SetInverseFactor(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_SetInverseFactor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqgxContext_SetInverseFactor((a1), (a2), (a3), (a4)))
#endif
