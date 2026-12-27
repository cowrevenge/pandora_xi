/* recv_0x072_100999a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x072(uint32_t pnx_entry, struct o_100999a0_1 *arg3, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x072(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) recv_0x072(((a0) == 0x100999abu ? 1u : (a0) == 0x100999b4u ? 2u : (a0) == 0x100999cau ? 3u : (a0) == 0x100999ceu ? 4u : (a0) == 0x100999d7u ? 5u : (a0) == 0x100999eau ? 6u : 0u), (struct o_100999a0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
