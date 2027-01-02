/* KaListBoxSubA_do_ClearHelpMes_wrapper_10234080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBoxSubA_do_ClearHelpMes_wrapper(struct o_102041d0_v600 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBoxSubA_do_ClearHelpMes_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaListBoxSubA_do_ClearHelpMes_wrapper((struct o_102041d0_v600 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
