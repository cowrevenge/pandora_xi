/* FsConfig_add_change_callback_10195240 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FsConfig_add_change_callback(struct o_10195240_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsConfig_add_change_callback(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) FsConfig_add_change_callback((struct o_10195240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
