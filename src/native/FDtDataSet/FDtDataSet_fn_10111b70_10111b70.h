/* FDtDataSet_fn_10111b70_10111b70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FDtDataSet_fn_10111b70(struct o_10111b70_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FDtDataSet_fn_10111b70(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtDataSet_fn_10111b70((struct o_10111b70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
