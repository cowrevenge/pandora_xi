/* KaMenuYN_fn_1022ad60_1022ad60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaMenuYN_fn_1022ad60(struct o_1022a2a0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuYN_fn_1022ad60(a0, a1, a2, a3) KaMenuYN_fn_1022ad60((struct o_1022a2a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
#endif
