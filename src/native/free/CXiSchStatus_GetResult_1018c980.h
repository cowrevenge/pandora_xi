/* CXiSchStatus_GetResult_1018c980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1018c980_r *CXiSchStatus_GetResult(uint32_t pnx_entry, struct o_100057d0_v234 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_GetResult(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)CXiSchStatus_GetResult(((a0) == 0x1018c98cu ? 1u : (a0) == 0x1018c998u ? 2u : (a0) == 0x1018c9a0u ? 3u : (a0) == 0x1018c9aeu ? 4u : (a0) == 0x1018c9b0u ? 5u : (a0) == 0x1018c9b5u ? 6u : (a0) == 0x1018c9bdu ? 7u : (a0) == 0x1018c9cbu ? 8u : (a0) == 0x1018c9cdu ? 9u : (a0) == 0x1018c9d5u ? 10u : (a0) == 0x1018c9e3u ? 11u : (a0) == 0x1018c9ebu ? 12u : (a0) == 0x1018c9f9u ? 13u : (a0) == 0x1018c9fbu ? 14u : (a0) == 0x1018ca05u ? 15u : (a0) == 0x1018ca0fu ? 16u : 0u), (struct o_100057d0_v234 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
