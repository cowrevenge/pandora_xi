/* FsConfig_FsConfig_apply_chat_filter_values_10196260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsConfig_FsConfig_apply_chat_filter_values(struct o_10196260_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_FsConfig_apply_chat_filter_values(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) FsConfig_FsConfig_apply_chat_filter_values((struct o_10196260_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
