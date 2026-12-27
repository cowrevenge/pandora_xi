/* XiDateTime_XiDateTime_call_helper_1018c1f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDateTime_XiDateTime_call_helper(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_XiDateTime_call_helper(a0, a1, a2, a3) XiDateTime_XiDateTime_call_helper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
