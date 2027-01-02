/* CUnknown_dtor_102671d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CUnknown_dtor(uint32_t pnx_entry, uintptr_t self, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CUnknown_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CUnknown_dtor(((a0) == 0x102671edu ? 1u : (a0) == 0x102671f2u ? 2u : (a0) == 0x102671f4u ? 3u : (a0) == 0x1026721bu ? 4u : (a0) == 0x1026721fu ? 5u : (a0) == 0x10267224u ? 6u : (a0) == 0x10267226u ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
