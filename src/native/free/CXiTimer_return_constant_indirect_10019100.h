/* CXiTimer_return_constant_indirect_10019100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiTimer_return_constant_indirect(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimer_return_constant_indirect(a0) CXiTimer_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
#endif
