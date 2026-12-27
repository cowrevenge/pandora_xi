/* sqPlayOnlineGetFileName_wrapper_101ba460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqPlayOnlineGetFileName_wrapper(uint32_t arg0, uintptr_t arg1, uint32_t ecx, uintptr_t in_df, uintptr_t in_edi, uintptr_t in_edx, struct o_101ba460_6 *in_esi, struct o_101ba460_6 *arg_0xc, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqPlayOnlineGetFileName_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) sqPlayOnlineGetFileName_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101ba460_6 *)(uintptr_t)(a6), (struct o_101ba460_6 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))
#endif
