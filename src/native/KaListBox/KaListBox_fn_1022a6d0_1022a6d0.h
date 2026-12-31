/* KaListBox_fn_1022a6d0_1022a6d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBox_fn_1022a6d0(struct o_1022a6d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_fn_1022a6d0(a0, a1, a2, a3) (XI_SP(a1) KaListBox_fn_1022a6d0((struct o_1022a6d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
