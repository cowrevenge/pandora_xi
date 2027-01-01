/* gcFriendPfbFileOpenCallBack_100e7fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendPfbFileOpenCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendPfbFileOpenCallBack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcFriendPfbFileOpenCallBack(((a0) == 0x100e7fedu ? 1u : (a0) == 0x100e7ff9u ? 2u : (a0) == 0x100e8001u ? 3u : (a0) == 0x100e8004u ? 4u : (a0) == 0x100e800eu ? 5u : (a0) == 0x100e801au ? 6u : (a0) == 0x100e8022u ? 7u : (a0) == 0x100e8025u ? 8u : (a0) == 0x100e8031u ? 9u : (a0) == 0x100e804fu ? 10u : (a0) == 0x100e8072u ? 11u : (a0) == 0x100e807bu ? 12u : (a0) == 0x100e807eu ? 13u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
