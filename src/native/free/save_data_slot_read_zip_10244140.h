/* save_data_slot_read_zip_10244140 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t save_data_slot_read_zip(uint32_t pnx_entry, struct o_10244140_1 *arg1, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define save_data_slot_read_zip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) save_data_slot_read_zip(((a0) == 0x1024415cu ? 1u : (a0) == 0x10244162u ? 2u : (a0) == 0x10244169u ? 3u : (a0) == 0x10244175u ? 4u : (a0) == 0x10244194u ? 5u : (a0) == 0x102441acu ? 6u : (a0) == 0x102441bcu ? 7u : (a0) == 0x102441c1u ? 8u : (a0) == 0x102441c8u ? 9u : (a0) == 0x102441d8u ? 10u : 0u), (struct o_10244140_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
