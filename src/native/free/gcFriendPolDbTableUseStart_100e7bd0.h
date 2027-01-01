/* gcFriendPolDbTableUseStart_100e7bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendPolDbTableUseStart(uint32_t pnx_entry, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendPolDbTableUseStart(a0, a1, a2, a3, a4) (XI_SP(a1) gcFriendPolDbTableUseStart(((a0) == 0x100e7bf4u ? 1u : (a0) == 0x100e7bfeu ? 2u : (a0) == 0x100e7c1bu ? 3u : (a0) == 0x100e7c3au ? 4u : (a0) == 0x100e7c4cu ? 5u : (a0) == 0x100e7c83u ? 6u : (a0) == 0x100e7c8cu ? 7u : 0u), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
