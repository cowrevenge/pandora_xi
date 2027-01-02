/* JobPointCategoryMenuSubA_do_get_entry_thunk_a_1014c020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void JobPointCategoryMenuSubA_do_get_entry_thunk_a(struct o_100fcc50_v187 *param_1, struct o_1014a460_v6 *in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define JobPointCategoryMenuSubA_do_get_entry_thunk_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) JobPointCategoryMenuSubA_do_get_entry_thunk_a((struct o_100fcc50_v187 *)(uintptr_t)(a0), (struct o_1014a460_v6 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
