/* XiActor_XiActor_calc_name_screen_pos_10082fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_calc_name_screen_pos(uint32_t pnx_entry, uintptr_t arg1, struct o_10082fb0_2 *arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_calc_name_screen_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiActor_XiActor_calc_name_screen_pos(((a0) == 0x10082fbdu ? 1u : (a0) == 0x10082fccu ? 2u : (a0) == 0x10082fdcu ? 3u : (a0) == 0x10082fe6u ? 4u : (a0) == 0x10082ff4u ? 5u : (a0) == 0x10083007u ? 6u : (a0) == 0x10083010u ? 7u : (a0) == 0x10083019u ? 8u : (a0) == 0x10083024u ? 9u : (a0) == 0x1008302cu ? 10u : (a0) == 0x10083036u ? 11u : (a0) == 0x10083044u ? 12u : (a0) == 0x10083055u ? 13u : (a0) == 0x1008305eu ? 14u : (a0) == 0x10083067u ? 15u : (a0) == 0x10083076u ? 16u : (a0) == 0x1008308bu ? 17u : (a0) == 0x1008309du ? 18u : (a0) == 0x100830b0u ? 19u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10082fb0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
#endif
