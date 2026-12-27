/* CallCatchBlock_restore_state_10321504 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CallCatchBlock_restore_state(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, void *machine_ebp, struct x_FsWordEntry *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CallCatchBlock_restore_state(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a9) CallCatchBlock_restore_state(((a0) == 0x1032150fu ? 1u : (a0) == 0x1032151au ? 2u : (a0) == 0x10321528u ? 3u : (a0) == 0x1032152eu ? 4u : (a0) == 0x10321537u ? 5u : (a0) == 0x1032153du ? 6u : (a0) == 0x10321543u ? 7u : (a0) == 0x10321548u ? 8u : (a0) == 0x1032154fu ? 9u : (a0) == 0x10321551u ? 10u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (void *)(uintptr_t)(a6), (struct x_FsWordEntry *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
#endif
