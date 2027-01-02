/* CXiSchStatus_GetTargetAtelBuf_1018c8c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1018c8c0_v57 *CXiSchStatus_GetTargetAtelBuf(uint32_t pnx_entry, struct o_1018c8c0_1 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_GetTargetAtelBuf(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CXiSchStatus_GetTargetAtelBuf(((a0) == 0x1018c8c8u ? 1u : (a0) == 0x1018c8d4u ? 2u : (a0) == 0x1018c8dcu ? 3u : (a0) == 0x1018c8eau ? 4u : (a0) == 0x1018c8ecu ? 5u : (a0) == 0x1018c8f1u ? 6u : (a0) == 0x1018c8f9u ? 7u : (a0) == 0x1018c907u ? 8u : (a0) == 0x1018c909u ? 9u : (a0) == 0x1018c911u ? 10u : (a0) == 0x1018c919u ? 11u : (a0) == 0x1018c927u ? 12u : (a0) == 0x1018c929u ? 13u : (a0) == 0x1018c933u ? 14u : (a0) == 0x1018c935u ? 15u : 0u), (struct o_1018c8c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
