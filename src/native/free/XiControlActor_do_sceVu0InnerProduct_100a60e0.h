/* XiControlActor_do_sceVu0InnerProduct_100a60e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiControlActor_do_sceVu0InnerProduct(uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_do_sceVu0InnerProduct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) XiControlActor_do_sceVu0InnerProduct((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
