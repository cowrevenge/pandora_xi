/* D3DXVECTOR3_operator_div_102d6a2f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void D3DXVECTOR3_operator_div(struct o_102d6a2f_0 *self, struct o_102d6a2f_1 *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXVECTOR3_operator_div(a0, a1, a2, a3, a4, a5, a6) D3DXVECTOR3_operator_div((struct o_102d6a2f_0 *)(uintptr_t)(a0), (struct o_102d6a2f_1 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6))
#endif
