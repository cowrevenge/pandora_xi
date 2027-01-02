/* CTkInspect_CTkInspect_MakeListWorld_10135120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkInspect_CTkInspect_MakeListWorld(struct o_10135120_0 *self, struct o_1003ebf0_v275 *arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkInspect_CTkInspect_MakeListWorld(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkInspect_CTkInspect_MakeListWorld((struct o_10135120_0 *)(uintptr_t)(a0), (struct o_1003ebf0_v275 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
