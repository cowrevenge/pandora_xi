/* CXiSchStatus_ctor_1018c610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiSchStatus_ctor(struct o_1018c610_0 *param_1, struct o_1018c610_0 **out_eax, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_ctor(a0, a1, a2) CXiSchStatus_ctor((struct o_1018c610_0 *)(uintptr_t)(a0), (struct o_1018c610_0 **)(uintptr_t)(a1), (void *)(uintptr_t)(a2))
#endif
