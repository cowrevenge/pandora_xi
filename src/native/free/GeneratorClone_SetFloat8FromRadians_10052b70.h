/* GeneratorClone_SetFloat8FromRadians_10052b70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void GeneratorClone_SetFloat8FromRadians(struct o_1000be50_v31 *self, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_SetFloat8FromRadians(a0, a1, a2, a3, a4, a5) GeneratorClone_SetFloat8FromRadians((struct o_1000be50_v31 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5))
#endif
