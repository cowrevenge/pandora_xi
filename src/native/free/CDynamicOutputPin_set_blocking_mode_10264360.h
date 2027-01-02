/* CDynamicOutputPin_set_blocking_mode_10264360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CDynamicOutputPin_set_blocking_mode(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fs_base, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CDynamicOutputPin_set_blocking_mode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) CDynamicOutputPin_set_blocking_mode(((a0) == 0x1026436fu ? 1u : (a0) == 0x1026437au ? 2u : (a0) == 0x10264385u ? 3u : (a0) == 0x10264389u ? 4u : (a0) == 0x10264394u ? 5u : (a0) == 0x1026439fu ? 6u : (a0) == 0x102643a3u ? 7u : (a0) == 0x102643a7u ? 8u : (a0) == 0x102643b2u ? 9u : (a0) == 0x102643b6u ? 10u : (a0) == 0x102643bau ? 11u : (a0) == 0x102643d9u ? 12u : (a0) == 0x102643f9u ? 13u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
