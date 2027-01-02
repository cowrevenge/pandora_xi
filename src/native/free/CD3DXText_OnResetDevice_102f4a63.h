/* CD3DXText_OnResetDevice_102f4a63 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXText_OnResetDevice(uint32_t pnx_entry, struct o_102f4a63_1 *self, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, struct o_102f4a63_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXText_OnResetDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXText_OnResetDevice(((a0) == 0x102f4a73u ? 1u : (a0) == 0x102f4a7au ? 2u : (a0) == 0x102f4a7fu ? 3u : (a0) == 0x102f4a92u ? 4u : (a0) == 0x102f4aa3u ? 5u : (a0) == 0x102f4ac4u ? 6u : (a0) == 0x102f4aceu ? 7u : (a0) == 0x102f4ad4u ? 8u : (a0) == 0x102f4af2u ? 9u : (a0) == 0x102f4b07u ? 10u : (a0) == 0x102f4b16u ? 11u : (a0) == 0x102f4b18u ? 12u : (a0) == 0x102f4b1au ? 13u : 0u), (struct o_102f4a63_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_102f4a63_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
#endif
