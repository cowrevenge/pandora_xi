/* forward_to_XiString_Assign_cstr_stub_b_10258c40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t forward_to_XiString_Assign_cstr_stub_b(struct o_101a26c0_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t arg_0x4, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_XiString_Assign_cstr_stub_b(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) forward_to_XiString_Assign_cstr_stub_b((struct o_101a26c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
