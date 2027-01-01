/* TextInputFilesSubA_deleting_dtor_forward_helper_1018e9f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFilesSubA_deleting_dtor_forward_helper(struct o_1018e9f0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFilesSubA_deleting_dtor_forward_helper(a0, a1, a2, a3, a4) (XI_SP(a2) TextInputFilesSubA_deleting_dtor_forward_helper((struct o_1018e9f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
