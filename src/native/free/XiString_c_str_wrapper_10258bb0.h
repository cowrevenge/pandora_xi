/* XiString_c_str_wrapper_10258bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiString_c_str_wrapper(struct o_10258bb0_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiString_c_str_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiString_c_str_wrapper((struct o_10258bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
