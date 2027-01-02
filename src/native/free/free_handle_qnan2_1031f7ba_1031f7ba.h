/* free_handle_qnan2_1031f7ba_1031f7ba - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t free_handle_qnan2_1031f7ba(void *self, uintptr_t arg6, uintptr_t arg1, uint32_t in_edx, double arg_0x8, double arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x14, uint32_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_handle_qnan2_1031f7ba(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a4) free_handle_qnan2_1031f7ba((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (a12), (a13)))
#endif
