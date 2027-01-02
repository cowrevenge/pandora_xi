/* free_store_num_1032569a_1032569a - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_store_num_1032569a(uint32_t *arg4, uint32_t arg2, struct o_10005a40_v6732 *arg3, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uint32_t arg_0x4, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_store_num_1032569a(a0, a1, a2, a3, a4, a5, a6, a7, a8) free_store_num_1032569a((uint32_t *)(uintptr_t)(a0), (a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a7), (uintptr_t *)(uintptr_t)(a8))
#endif
