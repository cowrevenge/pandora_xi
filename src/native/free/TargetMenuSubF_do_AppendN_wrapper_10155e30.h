/* TargetMenuSubF_do_AppendN_wrapper_10155e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenuSubF_do_AppendN_wrapper(uintptr_t arg4, struct o_10155e30_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubF_do_AppendN_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) TargetMenuSubF_do_AppendN_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10155e30_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
