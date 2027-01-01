/* inflateEnd_102c3d5f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t inflateEnd(uint32_t pnx_entry, void *self, struct o_102c3d5f_2 *arg1, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define inflateEnd(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) inflateEnd(((a0) == 0x102c3d68u ? 1u : (a0) == 0x102c3d6fu ? 2u : (a0) == 0x102c3d75u ? 3u : (a0) == 0x102c3d7cu ? 4u : (a0) == 0x102c3d85u ? 5u : (a0) == 0x102c3d98u ? 6u : 0u), (void *)(uintptr_t)(a1), (struct o_102c3d5f_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
