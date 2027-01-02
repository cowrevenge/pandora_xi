/* sqsnShadowVolumeSetPass_10297ce0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqsnShadowVolumeSetPass(uint32_t pnx_entry, uintptr_t self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqsnShadowVolumeSetPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) sqsnShadowVolumeSetPass(((a0) == 0x10297cedu ? 1u : (a0) == 0x10297cf0u ? 2u : (a0) == 0x10297cf7u ? 3u : (a0) == 0x10297d29u ? 4u : (a0) == 0x10297e01u ? 5u : (a0) == 0x10297eb8u ? 6u : (a0) == 0x10297ed8u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
