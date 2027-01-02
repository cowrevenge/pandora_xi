/* CTkMenuData_Store_compute_helper_1011b900 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkMenuData_Store_compute_helper(struct o_1004e8d0_v12756 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMenuData_Store_compute_helper(a0, a1, a2) CTkMenuData_Store_compute_helper((struct o_1004e8d0_v12756 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
