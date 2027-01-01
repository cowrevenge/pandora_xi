/* CBaseMediaFilter_NonDelegatingQueryInterface_10260e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseMediaFilter_NonDelegatingQueryInterface(struct o_10260e30_0 *arg1, struct o_10004eb0_0 *arg3, uint32_t in_df, uint32_t arg_0x4, struct o_10004eb0_0 *arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseMediaFilter_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) CBaseMediaFilter_NonDelegatingQueryInterface((struct o_10260e30_0 *)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (a4), (struct o_10004eb0_0 *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
