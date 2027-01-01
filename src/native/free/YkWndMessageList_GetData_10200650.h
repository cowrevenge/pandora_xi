/* YkWndMessageList_GetData_10200650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndMessageList_GetData(struct o_10200650_0 *param_1, struct o_10004ed0_0 *param_2, struct o_10004ed0_0 *param_3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMessageList_GetData(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndMessageList_GetData((struct o_10200650_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
