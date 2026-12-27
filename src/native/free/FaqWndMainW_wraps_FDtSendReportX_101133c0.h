/* FaqWndMainW_wraps_FDtSendReportX_101133c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FaqWndMainW_wraps_FDtSendReportX(uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, struct o_100684f0_2 *in_ebp, struct o_101133c0_5 *in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FaqWndMainW_wraps_FDtSendReportX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) FaqWndMainW_wraps_FDtSendReportX((a0), (a1), (a2), (a3), (struct o_100684f0_2 *)(uintptr_t)(a4), (struct o_101133c0_5 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14))
#endif
