/* FsCandidateMenu__copyUpToMax_1018f920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsCandidateMenu__copyUpToMax(uintptr_t arg4, uintptr_t arg5, struct o_1018f920_2 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateMenu__copyUpToMax(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) FsCandidateMenu__copyUpToMax((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1018f920_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
