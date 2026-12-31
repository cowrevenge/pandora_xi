/* png_destroy_info_struct_native_102c36dc - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t png_destroy_info_struct_native(uint32_t pnx_entry, void *self, struct o_102c36dc_2 *arg1, struct o_102bddd9_v11 **arg2, uintptr_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_102bddd9_v11 *machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define png_destroy_info_struct_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) png_destroy_info_struct_native(((a0) == 0x102c36e6u ? 1u : (a0) == 0x102c36ecu ? 2u : (a0) == 0x102c36f8u ? 3u : (a0) == 0x102c370au ? 4u : (a0) == 0x102c3711u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_102c36dc_2 *)(uintptr_t)(a2), (struct o_102bddd9_v11 **)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (struct o_102bddd9_v11 *)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
#endif
