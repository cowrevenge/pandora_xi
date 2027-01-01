/* CAMThread_CheckRequest_10265de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CAMThread_CheckRequest(uint32_t pnx_entry, struct o_10265dc0_0 *self, struct o_100013c0_t3 *arg1, uint32_t in_edx, uint32_t in_esi, struct o_10265dc0_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CAMThread_CheckRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CAMThread_CheckRequest(((a0) == 0x10265df3u ? 1u : (a0) == 0x10265df9u ? 2u : (a0) == 0x10265e01u ? 3u : (a0) == 0x10265e06u ? 4u : 0u), (struct o_10265dc0_0 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (a3), (a4), (struct o_10265dc0_0 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
