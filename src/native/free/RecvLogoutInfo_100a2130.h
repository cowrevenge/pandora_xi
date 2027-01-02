/* RecvLogoutInfo_100a2130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvLogoutInfo(uint32_t pnx_entry, struct o_10005a40_v6148 *arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvLogoutInfo(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) RecvLogoutInfo(((a0) == 0x100a2139u ? 1u : (a0) == 0x100a213cu ? 2u : (a0) == 0x100a2145u ? 3u : (a0) == 0x100a2152u ? 4u : 0u), (struct o_10005a40_v6148 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
