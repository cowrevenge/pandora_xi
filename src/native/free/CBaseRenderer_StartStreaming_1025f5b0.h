/* CBaseRenderer_StartStreaming_1025f5b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseRenderer_StartStreaming(uint32_t pnx_entry, uintptr_t self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseRenderer_StartStreaming(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) CBaseRenderer_StartStreaming(((a0) == 0x1025f5efu ? 1u : (a0) == 0x1025f60bu ? 2u : (a0) == 0x1025f62au ? 3u : (a0) == 0x1025f632u ? 4u : (a0) == 0x1025f63cu ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
