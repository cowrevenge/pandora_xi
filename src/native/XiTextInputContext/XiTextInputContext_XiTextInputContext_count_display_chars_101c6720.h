/* XiTextInputContext_XiTextInputContext_count_display_chars_101c6720 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiTextInputContext_XiTextInputContext_count_display_chars(uintptr_t self, struct o_101b8c10_1 *arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputContext_XiTextInputContext_count_display_chars(a0, a1, a2) XiTextInputContext_XiTextInputContext_count_display_chars((uintptr_t)(uintptr_t)(a0), (struct o_101b8c10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
