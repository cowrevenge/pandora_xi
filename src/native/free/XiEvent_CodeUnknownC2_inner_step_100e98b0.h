/* XiEvent_CodeUnknownC2_inner_step_100e98b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiEvent_CodeUnknownC2_inner_step(uint32_t pnx_entry, uint32_t arg1, uintptr_t arg2, uint32_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_CodeUnknownC2_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)XiEvent_CodeUnknownC2_inner_step(((a0) == 0x100e98b9u ? 1u : (a0) == 0x100e98c3u ? 2u : (a0) == 0x100e98d1u ? 3u : (a0) == 0x100e98d5u ? 4u : (a0) == 0x100e98f8u ? 5u : (a0) == 0x100e9900u ? 6u : (a0) == 0x100e990du ? 7u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8)))
#endif
