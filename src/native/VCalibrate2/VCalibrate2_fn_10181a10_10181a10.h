/* VCalibrate2_fn_10181a10_10181a10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VCalibrate2_fn_10181a10(struct o_101815a0_0 *self, struct o_10063b50_r *arg1, struct o_10063b50_r *arg2, uint32_t arg3, void *in_ebx, uint32_t in_edi, struct o_10063b50_r *in_esi, uint32_t in_fswx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10181a10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) VCalibrate2_fn_10181a10((struct o_101815a0_0 *)(uintptr_t)(a0), (struct o_10063b50_r *)(uintptr_t)(a1), (struct o_10063b50_r *)(uintptr_t)(a2), (a3), (void *)(uintptr_t)(a4), (a5), (struct o_10063b50_r *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9))
#endif
