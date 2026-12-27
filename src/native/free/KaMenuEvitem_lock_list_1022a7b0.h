/* KaMenuEvitem_lock_list_1022a7b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuEvitem_lock_list(struct o_1022a7b0_0 *param_1, struct o_1022a7b0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuEvitem_lock_list(a0, a1, a2, a3, a4, a5, a6) KaMenuEvitem_lock_list((struct o_1022a7b0_0 *)(uintptr_t)(a0), (struct o_1022a7b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_10003710_v50 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
