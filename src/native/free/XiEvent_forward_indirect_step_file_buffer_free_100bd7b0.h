/* XiEvent_forward_indirect_step_file_buffer_free_100bd7b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiEvent_forward_indirect_step_file_buffer_free(struct o_100bd7b0_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_forward_indirect_step_file_buffer_free(a0, a1, a2, a3, a4, a5) (XI_SP(a4) XiEvent_forward_indirect_step_file_buffer_free((struct o_100bd7b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
