/* YkWndBlackMenu_send_black_edit_100e0bc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndBlackMenu_send_black_edit(struct o_10004eb0_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBlackMenu_send_black_edit(a0, a1, a2, a3, a4, a5, a6, a7) YkWndBlackMenu_send_black_edit((struct o_10004eb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
