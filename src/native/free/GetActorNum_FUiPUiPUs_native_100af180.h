/* GetActorNum_FUiPUiPUs_native_100af180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GetActorNum_FUiPUiPUs_native(uint32_t pnx_entry, uintptr_t arg1, struct o_10004ed0_0 *arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GetActorNum_FUiPUiPUs_native(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) GetActorNum_FUiPUiPUs_native(((a0) == 0x100af193u ? 1u : (a0) == 0x100af1a2u ? 2u : (a0) == 0x100af1bfu ? 3u : (a0) == 0x100af1c8u ? 4u : (a0) == 0x100af1d1u ? 5u : (a0) == 0x100af1dau ? 6u : (a0) == 0x100af1e3u ? 7u : (a0) == 0x100af1ecu ? 8u : (a0) == 0x100af1f1u ? 9u : (a0) == 0x100af1fau ? 10u : (a0) == 0x100af201u ? 11u : (a0) == 0x100af204u ? 12u : (a0) == 0x100af21bu ? 13u : (a0) == 0x100af21eu ? 14u : (a0) == 0x100af224u ? 15u : (a0) == 0x100af22bu ? 16u : (a0) == 0x100af22eu ? 17u : (a0) == 0x100af245u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
