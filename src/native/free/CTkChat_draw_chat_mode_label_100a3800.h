/* CTkChat_draw_chat_mode_label_100a3800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkChat_draw_chat_mode_label(uintptr_t param_1, struct o_10004ed0_0 *param_2, uintptr_t param_3, void *param_4, struct o_10004ed0_0 *param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkChat_draw_chat_mode_label(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) CTkChat_draw_chat_mode_label((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (struct o_10004ed0_0 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
