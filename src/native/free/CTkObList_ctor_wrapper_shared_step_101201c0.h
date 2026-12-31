/* CTkObList_ctor_wrapper_shared_step_101201c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkObList_ctor_wrapper_shared_step(struct o_101201c0_0 *param_1, uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkObList_ctor_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkObList_ctor_wrapper_shared_step((struct o_101201c0_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
