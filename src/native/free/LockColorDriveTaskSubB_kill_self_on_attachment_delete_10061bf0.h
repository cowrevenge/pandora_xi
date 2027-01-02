/* LockColorDriveTaskSubB_kill_self_on_attachment_delete_10061bf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t LockColorDriveTaskSubB_kill_self_on_attachment_delete(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define LockColorDriveTaskSubB_kill_self_on_attachment_delete(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) LockColorDriveTaskSubB_kill_self_on_attachment_delete(((a0) == 0x10061bf7u ? 1u : (a0) == 0x10061bfeu ? 2u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
