/* YkWndPartySolo1_fn_10201b10_10201b10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndPartySolo1_fn_10201b10(struct o_10201b10_0 *self, uint32_t arg_byte, uint32_t eax_in, uint32_t edx_in, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPartySolo1_fn_10201b10(a0, a1, a2, a3, a4) YkWndPartySolo1_fn_10201b10((struct o_10201b10_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
