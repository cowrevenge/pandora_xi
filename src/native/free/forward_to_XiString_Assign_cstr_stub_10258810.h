/* forward_to_XiString_Assign_cstr_stub_10258810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_XiString_Assign_cstr_stub(struct o_10258810_0 *self, uint32_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_XiString_Assign_cstr_stub(a0, a1, a2, a3) forward_to_XiString_Assign_cstr_stub((struct o_10258810_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
