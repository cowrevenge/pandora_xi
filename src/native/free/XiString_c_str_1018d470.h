/* XiString_c_str_1018d470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiString_c_str(struct o_1018d410_1 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiString_c_str(a0, a1) XiString_c_str((struct o_1018d410_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
