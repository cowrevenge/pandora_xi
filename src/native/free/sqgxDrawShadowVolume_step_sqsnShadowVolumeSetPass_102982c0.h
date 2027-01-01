/* sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass_102982c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) sqgxDrawShadowVolume_step_sqsnShadowVolumeSetPass(((a0) == 0x102982d2u ? 1u : (a0) == 0x102982d9u ? 2u : (a0) == 0x1029830au ? 3u : (a0) == 0x10298311u ? 4u : (a0) == 0x10298342u ? 5u : (a0) == 0x10298349u ? 6u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
