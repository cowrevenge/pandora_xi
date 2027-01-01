/* Acter_IsBytes1FFBothIn89NotEqual_1008e8d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Acter_IsBytes1FFBothIn89NotEqual(uintptr_t self, struct o_1008e8d0_1 *arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_IsBytes1FFBothIn89NotEqual(a0, a1, a2) ((uint32_t)(uintptr_t)Acter_IsBytes1FFBothIn89NotEqual((uintptr_t)(uintptr_t)(a0), (struct o_1008e8d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
