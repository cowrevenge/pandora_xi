/* YkWndMapMain_OnActive_101fae20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndMapMain_OnActive(struct o_101fae20_0 *param_1, uint32_t param_2, uint32_t in_eax, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_OnActive(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndMapMain_OnActive((struct o_101fae20_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
