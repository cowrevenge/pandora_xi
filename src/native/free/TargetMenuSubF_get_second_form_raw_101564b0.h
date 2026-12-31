/* TargetMenuSubF_get_second_form_raw_101564b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenuSubF_get_second_form_raw(struct o_101564b0_0 *self, uintptr_t arg4, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubF_get_second_form_raw(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) TargetMenuSubF_get_second_form_raw((struct o_101564b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
