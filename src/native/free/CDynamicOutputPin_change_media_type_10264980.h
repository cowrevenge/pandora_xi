/* CDynamicOutputPin_change_media_type_10264980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CDynamicOutputPin_change_media_type(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_edi, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDynamicOutputPin_change_media_type(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CDynamicOutputPin_change_media_type(((a0) == 0x102649a1u ? 1u : (a0) == 0x102649b9u ? 2u : (a0) == 0x102649d8u ? 3u : (a0) == 0x102649e4u ? 4u : (a0) == 0x102649ebu ? 5u : (a0) == 0x102649efu ? 6u : (a0) == 0x102649f7u ? 7u : (a0) == 0x10264a09u ? 8u : (a0) == 0x10264a0du ? 9u : (a0) == 0x10264a13u ? 10u : (a0) == 0x10264a28u ? 11u : (a0) == 0x10264a30u ? 12u : (a0) == 0x10264a3eu ? 13u : (a0) == 0x10264a42u ? 14u : (a0) == 0x10264a48u ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
#endif
