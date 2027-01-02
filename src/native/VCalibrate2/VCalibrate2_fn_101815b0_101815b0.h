/* VCalibrate2_fn_101815b0_101815b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VCalibrate2_fn_101815b0(uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, struct o_10169140_12 *arg_0x4, struct o_10169140_12 *arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10056390_t3 *arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VCalibrate2_fn_101815b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) VCalibrate2_fn_101815b0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10169140_12 *)(uintptr_t)(a6), (struct o_10169140_12 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (struct o_10056390_t3 *)(uintptr_t)(a10)))
#endif
