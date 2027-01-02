/* Acter_IndexIfMatchesKinds_100a0010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Acter_IndexIfMatchesKinds(uintptr_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_IndexIfMatchesKinds(a0, a1) ((uint32_t)(uintptr_t)Acter_IndexIfMatchesKinds((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
