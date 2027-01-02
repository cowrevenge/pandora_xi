/* YkFriendCheckCallBack_101ffab0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkFriendCheckCallBack(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkFriendCheckCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkFriendCheckCallBack(((a0) == 0x101ffac5u ? 1u : (a0) == 0x101ffac8u ? 2u : (a0) == 0x101ffacdu ? 3u : (a0) == 0x101ffafeu ? 4u : (a0) == 0x101ffb0fu ? 5u : (a0) == 0x101ffb18u ? 6u : (a0) == 0x101ffb28u ? 7u : (a0) == 0x101ffb30u ? 8u : (a0) == 0x101ffb41u ? 9u : (a0) == 0x101ffb51u ? 10u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
