/* YkWndList_create_step_ClearWords_101ec0d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndList_create_step_ClearWords(struct o_101ec0d0_0 *param_1, struct o_101ec0d0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndList_create_step_ClearWords(a0, a1, a2, a3, a4, a5) YkWndList_create_step_ClearWords((struct o_101ec0d0_0 *)(uintptr_t)(a0), (struct o_101ec0d0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
