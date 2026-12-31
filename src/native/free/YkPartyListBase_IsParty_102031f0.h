/* YkPartyListBase_IsParty_102031f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkPartyListBase_IsParty(uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkPartyListBase_IsParty(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkPartyListBase_IsParty((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
