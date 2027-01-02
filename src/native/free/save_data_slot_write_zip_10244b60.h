/* save_data_slot_write_zip_10244b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t save_data_slot_write_zip(uint32_t pnx_entry, struct o_10244b60_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define save_data_slot_write_zip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) save_data_slot_write_zip(((a0) == 0x10244b74u ? 1u : (a0) == 0x10244b7bu ? 2u : (a0) == 0x10244bb2u ? 3u : (a0) == 0x10244bccu ? 4u : (a0) == 0x10244bd3u ? 5u : (a0) == 0x10244bdfu ? 6u : (a0) == 0x10244be6u ? 7u : (a0) == 0x10244bf2u ? 8u : (a0) == 0x10244bf8u ? 9u : (a0) == 0x10244bffu ? 10u : (a0) == 0x10244c0bu ? 11u : (a0) == 0x10244c12u ? 12u : (a0) == 0x10244c1eu ? 13u : 0u), (struct o_10244b60_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
