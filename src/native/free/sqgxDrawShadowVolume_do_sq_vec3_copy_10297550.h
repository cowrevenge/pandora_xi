/* sqgxDrawShadowVolume_do_sq_vec3_copy_10297550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqgxDrawShadowVolume_do_sq_vec3_copy(struct o_10297550_0 *arg4, uint32_t arg5, struct o_10297550_2 *arg1, struct o_10297550_3 *arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x18, float arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxDrawShadowVolume_do_sq_vec3_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) sqgxDrawShadowVolume_do_sq_vec3_copy((struct o_10297550_0 *)(uintptr_t)(a0), (a1), (struct o_10297550_2 *)(uintptr_t)(a2), (struct o_10297550_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14)))
#endif
