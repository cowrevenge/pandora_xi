/* MainFlow_fn_10014a20_10014a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void MainFlow_fn_10014a20(uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MainFlow_fn_10014a20(a0, a1, a2, a3) MainFlow_fn_10014a20((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10003710_v50 *)(uintptr_t)(a3))
#endif
