/* YkWndMessage_EditCallBack_101fedd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndMessage_EditCallBack(uint32_t arg1, struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMessage_EditCallBack(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMessage_EditCallBack((a0), (struct o_100013c0_v172 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
