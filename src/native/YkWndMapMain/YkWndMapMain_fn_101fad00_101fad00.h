/* YkWndMapMain_fn_101fad00_101fad00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapMain_fn_101fad00(struct o_101fad00_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_fn_101fad00(a0, a1, a2, a3) YkWndMapMain_fn_101fad00((struct o_101fad00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
