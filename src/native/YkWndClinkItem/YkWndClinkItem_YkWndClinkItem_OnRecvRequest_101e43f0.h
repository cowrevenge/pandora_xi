/* YkWndClinkItem_YkWndClinkItem_OnRecvRequest_101e43f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndClinkItem_YkWndClinkItem_OnRecvRequest(struct o_101e43f0_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndClinkItem_YkWndClinkItem_OnRecvRequest(a0, a1, a2, a3, a4) (XI_SP(a3) YkWndClinkItem_YkWndClinkItem_OnRecvRequest((struct o_101e43f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
