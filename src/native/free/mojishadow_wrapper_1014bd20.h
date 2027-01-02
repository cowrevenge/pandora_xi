/* mojishadow_wrapper_1014bd20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t mojishadow_wrapper(uint32_t pnx_entry, uintptr_t arg5, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define mojishadow_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) mojishadow_wrapper(((a0) == 0x1014bd27u ? 1u : (a0) == 0x1014bd2fu ? 2u : (a0) == 0x1014bd3fu ? 3u : (a0) == 0x1014bd59u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
