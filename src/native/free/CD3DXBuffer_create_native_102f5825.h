/* CD3DXBuffer_create_native_102f5825 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CD3DXBuffer_create_native(uint32_t pnx_entry, void *self, uint32_t arg1, struct o_10005a40_v6732 *arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10261bd0_v27 **machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXBuffer_create_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXBuffer_create_native(((a0) == 0x102f582eu ? 1u : (a0) == 0x102f5833u ? 2u : (a0) == 0x102f583au ? 3u : (a0) == 0x102f583eu ? 4u : (a0) == 0x102f5840u ? 5u : (a0) == 0x102f5844u ? 6u : (a0) == 0x102f584bu ? 7u : (a0) == 0x102f5856u ? 8u : (a0) == 0x102f585cu ? 9u : (a0) == 0x102f5864u ? 10u : (a0) == 0x102f5868u ? 11u : (a0) == 0x102f5871u ? 12u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10261bd0_v27 **)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
