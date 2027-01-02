/* CheckUse_i_shared_step_a_100fcbc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CheckUse_i_shared_step_a(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CheckUse_i_shared_step_a(a0, a1, a2, a3) CheckUse_i_shared_step_a((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))
#endif
