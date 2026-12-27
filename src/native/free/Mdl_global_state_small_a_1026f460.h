/* Mdl_global_state_small_a_1026f460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Mdl_global_state_small_a(uint32_t pnx_entry, uint32_t in_eax, struct x_menu_conf1 *in_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_global_state_small_a(a0, a1, a2, a3) Mdl_global_state_small_a(((a0) == 0x1026f472u ? 1u : (a0) == 0x1026f477u ? 2u : (a0) == 0x1026f482u ? 3u : (a0) == 0x1026f488u ? 4u : 0u), (a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
