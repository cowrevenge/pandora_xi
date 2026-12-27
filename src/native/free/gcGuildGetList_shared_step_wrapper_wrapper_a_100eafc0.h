/* gcGuildGetList_shared_step_wrapper_wrapper_a_100eafc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcGuildGetList_shared_step_wrapper_wrapper_a(void *self, struct o_1007b0f0_8 *arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcGuildGetList_shared_step_wrapper_wrapper_a(a0, a1, a2, a3, a4, a5, a6, a7) gcGuildGetList_shared_step_wrapper_wrapper_a((void *)(uintptr_t)(a0), (struct o_1007b0f0_8 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
