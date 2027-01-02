/* CBaseVideoRenderer_JoinFilterGraph_10260be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseVideoRenderer_JoinFilterGraph(uint32_t pnx_entry, void *self, struct o_10260be0_2 *arg1, struct o_100030c0_v5 **arg2, struct o_10001520_v178 *arg3, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_JoinFilterGraph(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseVideoRenderer_JoinFilterGraph(((a0) == 0x10260beeu ? 1u : (a0) == 0x10260bf5u ? 2u : (a0) == 0x10260c1fu ? 3u : 0u), (void *)(uintptr_t)(a1), (struct o_10260be0_2 *)(uintptr_t)(a2), (struct o_100030c0_v5 **)(uintptr_t)(a3), (struct o_10001520_v178 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
#endif
