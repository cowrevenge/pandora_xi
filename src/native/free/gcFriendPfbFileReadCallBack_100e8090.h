/* gcFriendPfbFileReadCallBack_100e8090 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendPfbFileReadCallBack(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendPfbFileReadCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) gcFriendPfbFileReadCallBack(((a0) == 0x100e80a1u ? 1u : (a0) == 0x100e80acu ? 2u : (a0) == 0x100e80b1u ? 3u : (a0) == 0x100e80b4u ? 4u : (a0) == 0x100e80c3u ? 5u : (a0) == 0x100e80c8u ? 6u : (a0) == 0x100e80cbu ? 7u : (a0) == 0x100e80dfu ? 8u : (a0) == 0x100e80fcu ? 9u : (a0) == 0x100e8105u ? 10u : (a0) == 0x100e810bu ? 11u : (a0) == 0x100e8117u ? 12u : (a0) == 0x100e8135u ? 13u : (a0) == 0x100e813au ? 14u : (a0) == 0x100e8144u ? 15u : (a0) == 0x100e814au ? 16u : 0u), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
