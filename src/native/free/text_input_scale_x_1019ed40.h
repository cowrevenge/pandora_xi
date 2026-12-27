/* text_input_scale_x_1019ed40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void text_input_scale_x(struct o_100bb9c0_v93 *self, uint32_t arg1, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define text_input_scale_x(a0, a1, a2, a3, a4, a5, a6, a7) text_input_scale_x((struct o_100bb9c0_v93 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
