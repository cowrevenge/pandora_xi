/* net_global_state_routine_b_100dc0a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t net_global_state_routine_b(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_esi, struct o_100dc0a0_3 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_global_state_routine_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a4) net_global_state_routine_b(((a0) == 0x100dc0c8u ? 1u : 0u), (a1), (a2), (struct o_100dc0a0_3 *)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
