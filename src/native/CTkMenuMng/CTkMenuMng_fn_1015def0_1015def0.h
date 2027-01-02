/* CTkMenuMng_fn_1015def0_1015def0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuMng_fn_1015def0(struct o_1002dc10_v2434 *param_1, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuMng_fn_1015def0(a0, a1, a2, a3) (XI_SP(a2) CTkMenuMng_fn_1015def0((struct o_1002dc10_v2434 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
