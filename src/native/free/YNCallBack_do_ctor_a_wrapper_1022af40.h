/* YNCallBack_do_ctor_a_wrapper_1022af40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YNCallBack_do_ctor_a_wrapper(struct o_100255c0_v195 *arg0, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YNCallBack_do_ctor_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) YNCallBack_do_ctor_a_wrapper((struct o_100255c0_v195 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
