/* TargetMenuSubF_do_PickFormString_a_wrapper_10155d80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TargetMenuSubF_do_PickFormString_a_wrapper(uint32_t arg4, uintptr_t arg5, struct o_10155d80_2 *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenuSubF_do_PickFormString_a_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)TargetMenuSubF_do_PickFormString_a_wrapper((a0), (uintptr_t)(uintptr_t)(a1), (struct o_10155d80_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
