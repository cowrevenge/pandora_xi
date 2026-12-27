/* YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStrLimited_101d7d00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStrLimited(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStrLimited(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStrLimited(((a0) == 0x101d7d20u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
