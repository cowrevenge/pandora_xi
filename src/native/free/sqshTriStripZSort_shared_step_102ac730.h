/* sqshTriStripZSort_shared_step_102ac730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqshTriStripZSort_shared_step(void *self, uintptr_t arg2, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqshTriStripZSort_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) sqshTriStripZSort_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
