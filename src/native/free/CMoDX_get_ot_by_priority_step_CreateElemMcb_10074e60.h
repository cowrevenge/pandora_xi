/* CMoDX_get_ot_by_priority_step_CreateElemMcb_10074e60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoDX_get_ot_by_priority_step_CreateElemMcb(uint32_t pnx_entry, struct o_10074e60_1 *self, struct o_10074e60_2 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, struct o_10074e60_1 *machine_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDX_get_ot_by_priority_step_CreateElemMcb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) CMoDX_get_ot_by_priority_step_CreateElemMcb(((a0) == 0x10074e8eu ? 1u : (a0) == 0x10074e91u ? 2u : (a0) == 0x10074e9bu ? 3u : (a0) == 0x10074ea1u ? 4u : (a0) == 0x10074ea9u ? 5u : (a0) == 0x10074eafu ? 6u : 0u), (struct o_10074e60_1 *)(uintptr_t)(a1), (struct o_10074e60_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10074e60_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
#endif
