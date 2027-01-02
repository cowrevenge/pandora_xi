/* XiTextInputContext_fn_101c5ec0_101c5ec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiTextInputContext_fn_101c5ec0(struct o_101c5ec0_0 *self, uint32_t in_df, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputContext_fn_101c5ec0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiTextInputContext_fn_101c5ec0((struct o_101c5ec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
#endif
