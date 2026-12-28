/* FDtXi_fn_10114910_10114910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FDtXi_fn_10114910(struct o_10114910_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtXi_fn_10114910(a0, a1, a2, a3) FDtXi_fn_10114910((struct o_10114910_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3))
#endif
