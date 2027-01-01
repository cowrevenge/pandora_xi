/* XiEvent_CodeSendPlayerLocation_100b62b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiEvent_CodeSendPlayerLocation(uintptr_t self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeSendPlayerLocation(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) XiEvent_CodeSendPlayerLocation((uintptr_t)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
