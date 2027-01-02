/* Sqgx_do_sqgxColor_102a2aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Sqgx_do_sqgxColor(uint32_t pnx_entry, void *self, uint32_t in_edx, uint32_t in_esi, struct o_10288e80_v346 **machine_esi, struct o_102a2aa0_6 *arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sqgx_do_sqgxColor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) Sqgx_do_sqgxColor(((a0) == 0x102a2aceu ? 1u : (a0) == 0x102a2ad5u ? 2u : (a0) == 0x102a2adcu ? 3u : (a0) == 0x102a2ae1u ? 4u : (a0) == 0x102a2aeeu ? 5u : (a0) == 0x102a2af7u ? 6u : (a0) == 0x102a2b01u ? 7u : (a0) == 0x102a2b06u ? 8u : (a0) == 0x102a2b0du ? 9u : (a0) == 0x102a2b14u ? 10u : (a0) == 0x102a2b1bu ? 11u : 0u), (void *)(uintptr_t)(a1), (a2), (a3), (struct o_10288e80_v346 **)(uintptr_t)(a4), (struct o_102a2aa0_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
