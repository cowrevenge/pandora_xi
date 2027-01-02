/* YmTask_fn_100750b0_100750b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmTask_fn_100750b0(struct o_100750b0_0 *self, struct o_10074f80_2 *arg1, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_fn_100750b0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) YmTask_fn_100750b0((struct o_100750b0_0 *)(uintptr_t)(a0), (struct o_10074f80_2 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6))))
#endif
