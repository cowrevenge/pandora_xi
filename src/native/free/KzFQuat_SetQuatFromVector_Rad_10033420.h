/* KzFQuat_SetQuatFromVector_Rad_10033420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzFQuat_SetQuatFromVector_Rad(struct o_10026ef0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_esi, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzFQuat_SetQuatFromVector_Rad(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) KzFQuat_SetQuatFromVector_Rad((struct o_10026ef0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
