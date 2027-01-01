/* RecvStdChat_step_chat_text_count_display_chars_b_100da200 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t RecvStdChat_step_chat_text_count_display_chars_b(void *self, uint32_t arg4, uint32_t arg5, uint32_t arg7, struct x_menu_conf1 *arg8, struct x_menu_conf1 *arg10, uint32_t arg11, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvStdChat_step_chat_text_count_display_chars_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a11) RecvStdChat_step_chat_text_count_display_chars_b((void *)(uintptr_t)(a0), (a1), (a2), (a3), (struct x_menu_conf1 *)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
