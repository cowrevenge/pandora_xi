/* KaListBox_free_buffers_wrapper_a_10229740 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBox_free_buffers_wrapper_a(struct o_10229740_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_free_buffers_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) KaListBox_free_buffers_wrapper_a((struct o_10229740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
