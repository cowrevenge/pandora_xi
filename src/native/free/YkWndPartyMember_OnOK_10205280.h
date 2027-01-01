/* YkWndPartyMember_OnOK_10205280 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndPartyMember_OnOK(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndPartyMember_OnOK(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndPartyMember_OnOK(((a0) == 0x1020528fu ? 1u : (a0) == 0x102052a6u ? 2u : (a0) == 0x102052b0u ? 3u : (a0) == 0x102052b9u ? 4u : (a0) == 0x102052eeu ? 5u : (a0) == 0x102052fbu ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
