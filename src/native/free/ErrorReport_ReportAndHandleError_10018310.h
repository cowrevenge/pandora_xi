/* ErrorReport_ReportAndHandleError_10018310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ErrorReport_ReportAndHandleError(uint32_t pnx_entry, uintptr_t arg1, struct x_XiDateTime *arg2, uintptr_t arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi, uintptr_t in_fs_base);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ErrorReport_ReportAndHandleError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) ErrorReport_ReportAndHandleError(((a0) == 0x1001831au ? 1u : (a0) == 0x1001832eu ? 2u : (a0) == 0x10018336u ? 3u : (a0) == 0x1001833bu ? 4u : (a0) == 0x10018340u ? 5u : (a0) == 0x10018345u ? 6u : (a0) == 0x10018348u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (struct x_XiDateTime *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15)))
#endif
