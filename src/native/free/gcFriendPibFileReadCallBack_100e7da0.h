/* gcFriendPibFileReadCallBack_100e7da0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendPibFileReadCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendPibFileReadCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) gcFriendPibFileReadCallBack(((a0) == 0x100e7db1u ? 1u : (a0) == 0x100e7dbcu ? 2u : (a0) == 0x100e7dc1u ? 3u : (a0) == 0x100e7dc4u ? 4u : (a0) == 0x100e7dd3u ? 5u : (a0) == 0x100e7dd8u ? 6u : (a0) == 0x100e7ddbu ? 7u : (a0) == 0x100e7defu ? 8u : (a0) == 0x100e7e0cu ? 9u : (a0) == 0x100e7e15u ? 10u : (a0) == 0x100e7e1bu ? 11u : (a0) == 0x100e7e27u ? 12u : (a0) == 0x100e7e46u ? 13u : (a0) == 0x100e7e4bu ? 14u : (a0) == 0x100e7e55u ? 15u : (a0) == 0x100e7e5bu ? 16u : (a0) == 0x100e7e64u ? 17u : (a0) == 0x100e7e82u ? 18u : (a0) == 0x100e7e87u ? 19u : (a0) == 0x100e7e8au ? 20u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
