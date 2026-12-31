/* forward_to_XiString_Assign_cstr_stub_c_10258cc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_XiString_Assign_cstr_stub_c(struct o_101a2660_0 *self, uintptr_t in_eax, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_XiString_Assign_cstr_stub_c(a0, a1, a2, a3) (XI_SP(a3) forward_to_XiString_Assign_cstr_stub_c((struct o_101a2660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
