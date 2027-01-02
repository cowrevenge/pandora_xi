/* exp_core_with_control_word_10316e4d - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void exp_core_with_control_word_10316e4d(uint32_t in_eax, uint32_t self, uint32_t in_edx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_c0);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define exp_core_with_control_word_10316e4d(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) exp_core_with_control_word_10316e4d((a0), (a1), (a2), (a3), (a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (a12))
#endif
