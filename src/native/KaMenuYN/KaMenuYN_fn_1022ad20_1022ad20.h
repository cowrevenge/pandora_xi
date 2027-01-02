/* KaMenuYN_fn_1022ad20_1022ad20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KaMenuYN_fn_1022ad20(struct o_1022ad20_0 *self, uint32_t in_eax, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuYN_fn_1022ad20(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KaMenuYN_fn_1022ad20((struct o_1022ad20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
