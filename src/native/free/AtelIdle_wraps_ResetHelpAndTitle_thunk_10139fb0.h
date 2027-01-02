/* AtelIdle_wraps_ResetHelpAndTitle_thunk_10139fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void AtelIdle_wraps_ResetHelpAndTitle_thunk(struct o_10139fb0_0 *param_1, uintptr_t param_2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AtelIdle_wraps_ResetHelpAndTitle_thunk(a0, a1, a2, a3, a4) (XI_SP(a2) AtelIdle_wraps_ResetHelpAndTitle_thunk((struct o_10139fb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
