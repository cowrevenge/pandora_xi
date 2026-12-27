/* YkWndMessageList_YkWndMessageList_OnCalc_10200d30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMessageList_YkWndMessageList_OnCalc(struct o_10200d30_0 *self, struct o_1014afa0_3 *in_ebp, struct o_1014afa0_3 *in_ebx, struct x_YkWndMessageList *in_edi, uint32_t in_edx, struct x_YkWndMessageList *in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMessageList_YkWndMessageList_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7) YkWndMessageList_YkWndMessageList_OnCalc((struct o_10200d30_0 *)(uintptr_t)(a0), (struct o_1014afa0_3 *)(uintptr_t)(a1), (struct o_1014afa0_3 *)(uintptr_t)(a2), (struct x_YkWndMessageList *)(uintptr_t)(a3), (a4), (struct x_YkWndMessageList *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))
#endif
