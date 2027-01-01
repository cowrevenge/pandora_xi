/* KzSetMFIFO_10027de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzSetMFIFO(uint32_t pnx_entry, struct o_10001e70_v187 *self, struct o_10004eb0_0 *arg1, struct o_10004eb0_0 *arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_10027de0_9 *machine_ebp, struct o_10027de0_9 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzSetMFIFO(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a13) KzSetMFIFO(((a0) == 0x10027e43u ? 1u : 0u), (struct o_10001e70_v187 *)(uintptr_t)(a1), (struct o_10004eb0_0 *)(uintptr_t)(a2), (struct o_10004eb0_0 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (struct o_10027de0_9 *)(uintptr_t)(a9), (struct o_10027de0_9 *)(uintptr_t)(a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
#endif
