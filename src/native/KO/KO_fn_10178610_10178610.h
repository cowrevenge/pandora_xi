/* KO_fn_10178610_10178610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KO_fn_10178610(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, struct o_10038a20_0 *arg2, uintptr_t arg3, uint32_t in_df, struct o_10178610_6 *in_eax, uintptr_t in_ebx, uintptr_t in_ecx, struct o_10178610_9 *in_edx, uintptr_t arg_0x4, uint32_t arg_0xd, uint32_t arg_0xe, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_fn_10178610(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)KO_fn_10178610(((a0) == 0x1017861fu ? 1u : (a0) == 0x10178623u ? 2u : (a0) == 0x1017862fu ? 3u : (a0) == 0x10178637u ? 4u : (a0) == 0x101786eau ? 5u : (a0) == 0x10178705u ? 6u : 0u), (a1), (a2), (struct o_10038a20_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10178610_6 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10178610_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
#endif
