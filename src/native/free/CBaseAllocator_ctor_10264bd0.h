/* CBaseAllocator_ctor_10264bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseAllocator_ctor(uint32_t pnx_entry, struct o_10264bd0_1 *self, uintptr_t arg4, uint32_t arg5, uintptr_t arg1, uintptr_t arg2, uint32_t *arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10264bd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseAllocator_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a11) CBaseAllocator_ctor(((a0) == 0x10264c27u ? 1u : (a0) == 0x10264c3eu ? 2u : (a0) == 0x10264c4du ? 3u : (a0) == 0x10264c4fu ? 4u : 0u), (struct o_10264bd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10264bd0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
