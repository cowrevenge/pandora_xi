/* gcCheckBlack_wrapper_inner_step_100e0b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcCheckBlack_wrapper_inner_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t machine_eax, uintptr_t *out_edi, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcCheckBlack_wrapper_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)gcCheckBlack_wrapper_inner_step(((a0) == 0x100e0b75u ? 1u : (a0) == 0x100e0b8cu ? 2u : (a0) == 0x100e0b91u ? 3u : (a0) == 0x100e0b95u ? 4u : (a0) == 0x100e0bb0u ? 5u : (a0) == 0x100e0bb8u ? 6u : (a0) == 0x100e0bbbu ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
