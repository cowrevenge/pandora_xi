/* forward_to_XiString_dtor_stub_10233120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t forward_to_XiString_dtor_stub(struct o_1004e8d0_v14416 *self, uintptr_t in_eax, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_XiString_dtor_stub(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) forward_to_XiString_dtor_stub((struct o_1004e8d0_v14416 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
