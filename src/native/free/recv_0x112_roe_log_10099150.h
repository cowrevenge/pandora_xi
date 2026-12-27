/* recv_0x112_roe_log_10099150 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x112_roe_log(uint32_t pnx_entry, struct o_10099150_1 *arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x112_roe_log(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) recv_0x112_roe_log(((a0) == 0x10099162u ? 1u : (a0) == 0x10099166u ? 2u : (a0) == 0x10099172u ? 3u : (a0) == 0x10099185u ? 4u : (a0) == 0x10099192u ? 5u : (a0) == 0x10099197u ? 6u : (a0) == 0x100991afu ? 7u : (a0) == 0x100991b5u ? 8u : (a0) == 0x100991c1u ? 9u : 0u), (struct o_10099150_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
