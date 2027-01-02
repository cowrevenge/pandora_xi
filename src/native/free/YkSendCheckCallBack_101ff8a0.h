/* YkSendCheckCallBack_101ff8a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkSendCheckCallBack(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkSendCheckCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkSendCheckCallBack(((a0) == 0x101ff8b5u ? 1u : (a0) == 0x101ff8b8u ? 2u : (a0) == 0x101ff8e9u ? 3u : (a0) == 0x101ff8f2u ? 4u : (a0) == 0x101ff902u ? 5u : (a0) == 0x101ff912u ? 6u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
