/* KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton_101189e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton(struct o_101189e0_0 *self, uint32_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton((struct o_101189e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
