/* YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStr_101d7cd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStr(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStr(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStr(((a0) == 0x101d7cf0u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
