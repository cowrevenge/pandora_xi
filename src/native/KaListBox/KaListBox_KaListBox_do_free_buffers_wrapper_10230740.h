/* KaListBox_KaListBox_do_free_buffers_wrapper_10230740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBox_KaListBox_do_free_buffers_wrapper(struct o_10230740_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_KaListBox_do_free_buffers_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) KaListBox_KaListBox_do_free_buffers_wrapper((struct o_10230740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
#endif
