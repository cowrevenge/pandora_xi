/* CheckUse_i_shared_step_inner_step_inner_step_10102030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CheckUse_i_shared_step_inner_step_inner_step(uint32_t a, uint32_t b, uintptr_t eax, uintptr_t ecx, uintptr_t edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CheckUse_i_shared_step_inner_step_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CheckUse_i_shared_step_inner_step_inner_step((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
#endif
