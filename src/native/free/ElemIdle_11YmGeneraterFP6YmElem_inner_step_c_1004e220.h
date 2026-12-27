/* ElemIdle_11YmGeneraterFP6YmElem_inner_step_c_1004e220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ElemIdle_11YmGeneraterFP6YmElem_inner_step_c(uint8_t *self, uint32_t in_eax, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ElemIdle_11YmGeneraterFP6YmElem_inner_step_c(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ElemIdle_11YmGeneraterFP6YmElem_inner_step_c((uint8_t *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
