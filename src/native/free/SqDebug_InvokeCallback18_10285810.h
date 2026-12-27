/* SqDebug_InvokeCallback18_10285810 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqDebug_InvokeCallback18(struct o_10001cc0_1 *self, uintptr_t eax, uintptr_t ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqDebug_InvokeCallback18(a0, a1, a2) SqDebug_InvokeCallback18((struct o_10001cc0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
