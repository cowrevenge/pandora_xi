/* CTkMenuCtrlData_CTkMenuCtrlData_forward_101185c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuCtrlData_CTkMenuCtrlData_forward(struct o_101185c0_0 *self, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuCtrlData_CTkMenuCtrlData_forward(a0, a1, a2, a3, a4, a5) (XI_SP(a1) CTkMenuCtrlData_CTkMenuCtrlData_forward((struct o_101185c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
