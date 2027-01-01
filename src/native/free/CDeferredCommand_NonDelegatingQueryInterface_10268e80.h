/* CDeferredCommand_NonDelegatingQueryInterface_10268e80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CDeferredCommand_NonDelegatingQueryInterface(uint32_t arg1, struct o_10004eb0_0 *arg3, uint32_t in_df, uint32_t in_eax, struct o_1000be50_v51 **arg_0x4, struct o_10004eb0_0 *arg_0x8, struct o_10004eb0_0 *arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDeferredCommand_NonDelegatingQueryInterface(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CDeferredCommand_NonDelegatingQueryInterface((a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (a3), (struct o_1000be50_v51 **)(uintptr_t)(a5), (struct o_10004eb0_0 *)(uintptr_t)(a6), (struct o_10004eb0_0 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
#endif
