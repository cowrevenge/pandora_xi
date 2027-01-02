/* YkWndMapMain_RenameMark_101f8e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapMain_RenameMark(struct o_101f8e30_0 *param_1, uint32_t param_2, uintptr_t param_3, struct o_101f8e30_3 *param_4, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_RenameMark(a0, a1, a2, a3, a4, a5, a6) YkWndMapMain_RenameMark((struct o_101f8e30_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_101f8e30_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
