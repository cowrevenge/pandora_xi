/* CXiSchStatus_GetCaster_1018c940 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1018c940_v34 *CXiSchStatus_GetCaster(uint32_t pnx_entry, struct o_1018c940_1 *self, struct o_1018c940_2 *in_eax, struct o_1018c940_3 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiSchStatus_GetCaster(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CXiSchStatus_GetCaster(((a0) == 0x1018c947u ? 1u : (a0) == 0x1018c94eu ? 2u : (a0) == 0x1018c954u ? 3u : (a0) == 0x1018c962u ? 4u : (a0) == 0x1018c96eu ? 5u : (a0) == 0x1018c975u ? 6u : 0u), (struct o_1018c940_1 *)(uintptr_t)(a1), (struct o_1018c940_2 *)(uintptr_t)(a2), (struct o_1018c940_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
