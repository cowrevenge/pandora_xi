/* Target_ActOrTrySubSelect_10158b40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Target_ActOrTrySubSelect(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, struct o_100527e0_2 *in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Target_ActOrTrySubSelect(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) Target_ActOrTrySubSelect((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100527e0_2 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (a9))
#endif
