/* KzMotionQueList_KzMotionQueList_append_synced_1001ac50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzMotionQueList_KzMotionQueList_append_synced(uint32_t pnx_entry, struct x_KzMotionQueList *self, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, struct x_KzMotionQueList *machine_esi, uintptr_t arg_0x4, struct o_1001ac50_8 *arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uint32_t arg_0x1c, uintptr_t arg_0x20, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzMotionQueList_KzMotionQueList_append_synced(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a6) KzMotionQueList_KzMotionQueList_append_synced(((a0) == 0x1001ac6au ? 1u : (a0) == 0x1001ac72u ? 2u : (a0) == 0x1001ac9du ? 3u : 0u), (struct x_KzMotionQueList *)(uintptr_t)(a1), (a2), (a3), (a4), (struct x_KzMotionQueList *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (struct o_1001ac50_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
#endif
