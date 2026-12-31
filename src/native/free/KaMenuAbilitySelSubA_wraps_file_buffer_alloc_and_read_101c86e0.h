/* KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read_101c86e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read(struct o_101c86e0_0 *param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, struct o_101c86e0_4 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KaMenuAbilitySelSubA_wraps_file_buffer_alloc_and_read((struct o_101c86e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_101c86e0_4 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
