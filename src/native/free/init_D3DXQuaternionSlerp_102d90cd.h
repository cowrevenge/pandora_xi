/* init_D3DXQuaternionSlerp_102d90cd - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void init_D3DXQuaternionSlerp(void *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, float arg_0x10, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define init_D3DXQuaternionSlerp(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) init_D3DXQuaternionSlerp((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
