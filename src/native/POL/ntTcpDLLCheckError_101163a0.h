/* ntTcpDLLCheckError_101163a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLCheckError(struct o_10115d50_v531 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLCheckError(a0, a1) ntTcpDLLCheckError((struct o_10115d50_v531 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
