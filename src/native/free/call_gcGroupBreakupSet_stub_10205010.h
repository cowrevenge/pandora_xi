/* call_gcGroupBreakupSet_stub_10205010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void call_gcGroupBreakupSet_stub(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define call_gcGroupBreakupSet_stub(a0, a1, a2, a3) (XI_SP(a1) call_gcGroupBreakupSet_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
