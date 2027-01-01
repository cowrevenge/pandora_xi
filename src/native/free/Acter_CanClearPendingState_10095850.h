/* Acter_CanClearPendingState_10095850 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Acter_CanClearPendingState(struct o_10095850_0 *self, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_CanClearPendingState(a0, a1, a2) Acter_CanClearPendingState((struct o_10095850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
