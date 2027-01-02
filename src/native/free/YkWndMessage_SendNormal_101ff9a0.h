/* YkWndMessage_SendNormal_101ff9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndMessage_SendNormal(struct o_1012d210_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMessage_SendNormal(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndMessage_SendNormal((struct o_1012d210_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))))
#endif
