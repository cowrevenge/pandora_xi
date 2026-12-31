/* CXiMovie_CXiMovie_ctor_1021d7f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1021d7f0_v61 *CXiMovie_CXiMovie_ctor(uint32_t pnx_entry, struct o_1021d7f0_1 *self, struct o_1021d7f0_v35 **in_eax, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_1021d7f0_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiMovie_CXiMovie_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) CXiMovie_CXiMovie_ctor(((a0) == 0x1021d812u ? 1u : (a0) == 0x1021d818u ? 2u : (a0) == 0x1021d822u ? 3u : (a0) == 0x1021d828u ? 4u : (a0) == 0x1021d832u ? 5u : (a0) == 0x1021d838u ? 6u : (a0) == 0x1021d842u ? 7u : (a0) == 0x1021d848u ? 8u : 0u), (struct o_1021d7f0_1 *)(uintptr_t)(a1), (struct o_1021d7f0_v35 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_1021d7f0_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
#endif
