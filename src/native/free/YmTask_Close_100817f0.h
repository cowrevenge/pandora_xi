/* YmTask_Close_100817f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmTask_Close(uint32_t pnx_entry, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_100817f0_4 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmTask_Close(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) YmTask_Close(((a0) == 0x100817feu ? 1u : (a0) == 0x10081815u ? 2u : (a0) == 0x1008182au ? 3u : (a0) == 0x10081840u ? 4u : (a0) == 0x10081856u ? 5u : (a0) == 0x1008186cu ? 6u : (a0) == 0x10081882u ? 7u : (a0) == 0x10081898u ? 8u : (a0) == 0x100818aeu ? 9u : (a0) == 0x100818c6u ? 10u : (a0) == 0x100818deu ? 11u : (a0) == 0x100818f6u ? 12u : (a0) == 0x1008190eu ? 13u : (a0) == 0x10081926u ? 14u : (a0) == 0x1008193eu ? 15u : (a0) == 0x10081956u ? 16u : (a0) == 0x1008196eu ? 17u : (a0) == 0x10081986u ? 18u : (a0) == 0x1008199eu ? 19u : (a0) == 0x100819a8u ? 20u : (a0) == 0x100819bdu ? 21u : (a0) == 0x100819c7u ? 22u : (a0) == 0x100819ceu ? 23u : (a0) == 0x100819e3u ? 24u : (a0) == 0x100819f9u ? 25u : (a0) == 0x10081a0fu ? 26u : (a0) == 0x10081a25u ? 27u : (a0) == 0x10081a26u ? 28u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_100817f0_4 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
