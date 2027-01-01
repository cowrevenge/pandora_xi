/* gcFriendPibFileOpenCallBack_100e7cf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendPibFileOpenCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendPibFileOpenCallBack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcFriendPibFileOpenCallBack(((a0) == 0x100e7cfdu ? 1u : (a0) == 0x100e7d09u ? 2u : (a0) == 0x100e7d11u ? 3u : (a0) == 0x100e7d14u ? 4u : (a0) == 0x100e7d1eu ? 5u : (a0) == 0x100e7d2au ? 6u : (a0) == 0x100e7d32u ? 7u : (a0) == 0x100e7d35u ? 8u : (a0) == 0x100e7d41u ? 9u : (a0) == 0x100e7d5fu ? 10u : (a0) == 0x100e7d82u ? 11u : (a0) == 0x100e7d8bu ? 12u : (a0) == 0x100e7d8eu ? 13u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
