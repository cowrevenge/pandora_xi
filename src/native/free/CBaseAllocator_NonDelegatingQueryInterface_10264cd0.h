/* CBaseAllocator_NonDelegatingQueryInterface_10264cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseAllocator_NonDelegatingQueryInterface(uintptr_t *arg3, uint32_t in_df, uint32_t in_eax, struct o_10264cd0_4 *arg_0x4, uintptr_t *arg_0x8, uintptr_t *arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseAllocator_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) CBaseAllocator_NonDelegatingQueryInterface((uintptr_t *)(uintptr_t)(a0), (a1), (a2), (struct o_10264cd0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
