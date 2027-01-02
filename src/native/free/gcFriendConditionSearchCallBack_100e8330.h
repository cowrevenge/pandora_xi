/* gcFriendConditionSearchCallBack_100e8330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendConditionSearchCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendConditionSearchCallBack(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) gcFriendConditionSearchCallBack(((a0) == 0x100e8341u ? 1u : (a0) == 0x100e8383u ? 2u : (a0) == 0x100e8387u ? 3u : (a0) == 0x100e83ceu ? 4u : (a0) == 0x100e83ecu ? 5u : (a0) == 0x100e83fbu ? 6u : (a0) == 0x100e8402u ? 7u : (a0) == 0x100e840cu ? 8u : (a0) == 0x100e841bu ? 9u : (a0) == 0x100e8429u ? 10u : 0u), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
