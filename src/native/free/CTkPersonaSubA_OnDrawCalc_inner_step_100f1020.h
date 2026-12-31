/* CTkPersonaSubA_OnDrawCalc_inner_step_100f1020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkPersonaSubA_OnDrawCalc_inner_step(uintptr_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkPersonaSubA_OnDrawCalc_inner_step(a0, a1) CTkPersonaSubA_OnDrawCalc_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
