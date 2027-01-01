/* XiEvent_fn_100b3dc0_100b3dc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiEvent_fn_100b3dc0(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_fn_100b3dc0(a0, a1, a2, a3, a4, a5, a6) XiEvent_fn_100b3dc0(((a0) == 0x100b3dd1u ? 1u : (a0) == 0x100b3dd5u ? 2u : (a0) == 0x100b3de2u ? 3u : (a0) == 0x100b3de6u ? 4u : (a0) == 0x100b3df4u ? 5u : (a0) == 0x100b3df8u ? 6u : (a0) == 0x100b3e02u ? 7u : (a0) == 0x100b3e06u ? 8u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
