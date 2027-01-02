/* CodeSMOVE_7XiEventFv_native_100b5630 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CodeSMOVE_7XiEventFv_native(uint32_t pnx_entry, struct o_100b5630_1 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, struct o_100b5630_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CodeSMOVE_7XiEventFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) CodeSMOVE_7XiEventFv_native(((a0) == 0x100b5653u ? 1u : (a0) == 0x100b565au ? 2u : (a0) == 0x100b56e2u ? 3u : (a0) == 0x100b5712u ? 4u : (a0) == 0x100b5766u ? 5u : (a0) == 0x100b576eu ? 6u : (a0) == 0x100b57cdu ? 7u : (a0) == 0x100b58abu ? 8u : (a0) == 0x100b5954u ? 9u : (a0) == 0x100b5969u ? 10u : (a0) == 0x100b598du ? 11u : (a0) == 0x100b59cbu ? 12u : (a0) == 0x100b59e0u ? 13u : (a0) == 0x100b59eeu ? 14u : (a0) == 0x100b59f2u ? 15u : (a0) == 0x100b5a02u ? 16u : 0u), (struct o_100b5630_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100b5630_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
