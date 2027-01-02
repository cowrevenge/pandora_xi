/* VCalibrate2_fn_10181a10_10181a10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VCalibrate2_fn_10181a10(struct o_10177cd0_1 *self, struct o_10056390_t3 *arg1, struct o_10056390_t3 *arg2, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_10181a10(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) VCalibrate2_fn_10181a10((struct o_10177cd0_1 *)(uintptr_t)(a0), (struct o_10056390_t3 *)(uintptr_t)(a1), (struct o_10056390_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
#endif
