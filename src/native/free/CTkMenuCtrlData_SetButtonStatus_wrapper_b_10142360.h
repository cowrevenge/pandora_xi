/* CTkMenuCtrlData_SetButtonStatus_wrapper_b_10142360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuCtrlData_SetButtonStatus_wrapper_b(struct o_1012e6d0_v172 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuCtrlData_SetButtonStatus_wrapper_b(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMenuCtrlData_SetButtonStatus_wrapper_b((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
