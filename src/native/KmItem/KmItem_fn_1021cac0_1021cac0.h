/* KmItem_fn_1021cac0_1021cac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KmItem_fn_1021cac0(struct o_1021cac0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_df, uint32_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KmItem_fn_1021cac0(a0, a1, a2, a3, a4) KmItem_fn_1021cac0((struct o_1021cac0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4))
#endif
