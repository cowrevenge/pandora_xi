/* game_return_true_indirect_m_wrapper_100fef70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t game_return_true_indirect_m_wrapper(uint32_t arg4, uint32_t arg2, uint32_t *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_return_true_indirect_m_wrapper(a0, a1, a2, a3, a4, a5, a6) game_return_true_indirect_m_wrapper((a0), (a1), (uint32_t *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
