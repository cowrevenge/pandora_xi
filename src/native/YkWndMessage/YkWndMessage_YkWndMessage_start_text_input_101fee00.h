/* YkWndMessage_YkWndMessage_start_text_input_101fee00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMessage_YkWndMessage_start_text_input(struct o_101fee00_0 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMessage_YkWndMessage_start_text_input(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndMessage_YkWndMessage_start_text_input((struct o_101fee00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
