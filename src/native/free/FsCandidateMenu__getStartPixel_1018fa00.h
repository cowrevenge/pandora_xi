/* FsCandidateMenu__getStartPixel_1018fa00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FsCandidateMenu__getStartPixel(uint32_t pnx_entry, struct o_1018fa00_1 *self, struct o_1018fa00_1 *in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsCandidateMenu__getStartPixel(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) FsCandidateMenu__getStartPixel(((a0) == 0x1018fa0cu ? 1u : (a0) == 0x1018fa11u ? 2u : 0u), (struct o_1018fa00_1 *)(uintptr_t)(a1), (struct o_1018fa00_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
