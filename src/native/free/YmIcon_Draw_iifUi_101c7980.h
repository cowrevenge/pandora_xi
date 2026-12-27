/* YmIcon_Draw_iifUi_101c7980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmIcon_Draw_iifUi(struct o_101c7980_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmIcon_Draw_iifUi(a0, a1, a2, a3, a4, a5, a6, a7) YmIcon_Draw_iifUi((struct o_101c7980_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
