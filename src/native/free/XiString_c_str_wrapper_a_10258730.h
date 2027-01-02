/* XiString_c_str_wrapper_a_10258730 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiString_c_str_wrapper_a(struct o_10258730_0 *self, uintptr_t arg4, struct o_10147ac0_v466 *arg1, uintptr_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiString_c_str_wrapper_a(a0, a1, a2, a3, a4, a5) XiString_c_str_wrapper_a((struct o_10258730_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10147ac0_v466 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))
#endif
