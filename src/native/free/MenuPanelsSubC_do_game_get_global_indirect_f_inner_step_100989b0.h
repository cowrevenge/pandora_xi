/* MenuPanelsSubC_do_game_get_global_indirect_f_inner_step_100989b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t MenuPanelsSubC_do_game_get_global_indirect_f_inner_step(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_ecx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MenuPanelsSubC_do_game_get_global_indirect_f_inner_step(a0, a1, a2, a3, a4, a5, a6) MenuPanelsSubC_do_game_get_global_indirect_f_inner_step(((a0) == 0x100989bbu ? 1u : (a0) == 0x100989ceu ? 2u : (a0) == 0x100989d3u ? 3u : (a0) == 0x100989e0u ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6))
#endif
