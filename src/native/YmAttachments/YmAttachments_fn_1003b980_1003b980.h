/* YmAttachments_fn_1003b980_1003b980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmAttachments_fn_1003b980(struct o_1003b980_0 *arg1, struct o_1003b980_1 *arg2, struct o_1003b980_1 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmAttachments_fn_1003b980(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) YmAttachments_fn_1003b980((struct o_1003b980_0 *)(uintptr_t)(a0), (struct o_1003b980_1 *)(uintptr_t)(a1), (struct o_1003b980_1 *)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
