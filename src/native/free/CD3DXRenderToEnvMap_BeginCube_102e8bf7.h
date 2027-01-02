/* CD3DXRenderToEnvMap_BeginCube_102e8bf7 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXRenderToEnvMap_BeginCube(uint32_t pnx_entry, struct o_102e8bf7_1 *arg1, struct o_n22843 **arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXRenderToEnvMap_BeginCube(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) CD3DXRenderToEnvMap_BeginCube(((a0) == 0x102e8c05u ? 1u : (a0) == 0x102e8c0cu ? 2u : (a0) == 0x102e8c19u ? 3u : (a0) == 0x102e8c2du ? 4u : (a0) == 0x102e8c35u ? 5u : (a0) == 0x102e8c3au ? 6u : (a0) == 0x102e8c45u ? 7u : (a0) == 0x102e8c5cu ? 8u : (a0) == 0x102e8c61u ? 9u : (a0) == 0x102e8c62u ? 10u : 0u), (struct o_102e8bf7_1 *)(uintptr_t)(a1), (struct o_n22843 **)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
