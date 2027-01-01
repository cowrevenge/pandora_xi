/* KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzMotionQueList_KzMotionQueList_GetPrev(uint32_t pnx_entry, struct o_1001b0f0_1 *self, struct o_1001b0f0_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMotionQueList_KzMotionQueList_GetPrev(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) KzMotionQueList_KzMotionQueList_GetPrev(((a0) == 0x1001b0fcu ? 1u : (a0) == 0x1001b10fu ? 2u : (a0) == 0x1001b119u ? 3u : (a0) == 0x1001b12cu ? 4u : 0u), (struct o_1001b0f0_1 *)(uintptr_t)(a1), (struct o_1001b0f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
