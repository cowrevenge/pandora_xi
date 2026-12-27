/* sqmoStreamArrayChannelSave_102a4860 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoStreamArrayChannelSave(uint32_t pnx_entry, void *self, uintptr_t in_edx, struct o_102a4860_4 *arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoStreamArrayChannelSave(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) sqmoStreamArrayChannelSave(((a0) == 0x102a4874u ? 1u : (a0) == 0x102a487eu ? 2u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102a4860_4 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
