/* YkWndTrack_MakeList_step_world_to_map_pos_101fb440 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndTrack_MakeList_step_world_to_map_pos(uint32_t pnx_entry, struct o_101fb440_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrack_MakeList_step_world_to_map_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) YkWndTrack_MakeList_step_world_to_map_pos(((a0) == 0x101fb44au ? 1u : (a0) == 0x101fb450u ? 2u : (a0) == 0x101fb4a2u ? 3u : 0u), (struct o_101fb440_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
