/* Acter_FindFirstMatchingKinds_wrapper_100a1820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Acter_FindFirstMatchingKinds_wrapper(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_FindFirstMatchingKinds_wrapper(a0, a1, a2, a3) (XI_SP(a1) Acter_FindFirstMatchingKinds_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
