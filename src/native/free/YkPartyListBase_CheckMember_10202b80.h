/* YkPartyListBase_CheckMember_10202b80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkPartyListBase_CheckMember(uint32_t arg1, struct o_10202b80_1 *arg2, uint32_t in_df, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkPartyListBase_CheckMember(a0, a1, a2, a3) YkPartyListBase_CheckMember((a0), (struct o_10202b80_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
#endif
