/* CTkDrawMessageWindow_SetTimeForDECREMENTLINE_10162ea0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDrawMessageWindow_SetTimeForDECREMENTLINE(struct o_10162ea0_0 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t in_fswx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawMessageWindow_SetTimeForDECREMENTLINE(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CTkDrawMessageWindow_SetTimeForDECREMENTLINE((struct o_10162ea0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
