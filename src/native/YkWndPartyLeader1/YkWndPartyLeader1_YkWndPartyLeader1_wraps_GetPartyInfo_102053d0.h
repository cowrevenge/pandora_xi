/* YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo_102053d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo(a0, a1, a2) YkWndPartyLeader1_YkWndPartyLeader1_wraps_GetPartyInfo((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
