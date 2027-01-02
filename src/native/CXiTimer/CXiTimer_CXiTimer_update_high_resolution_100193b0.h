/* CXiTimer_CXiTimer_update_high_resolution_100193b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiTimer_CXiTimer_update_high_resolution(uint32_t pnx_entry, struct o_100193b0_1 *self, uint32_t in_eax, uint32_t in_esi, uint32_t in_fswx, struct o_100193b0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimer_CXiTimer_update_high_resolution(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CXiTimer_CXiTimer_update_high_resolution(((a0) == 0x100193c1u ? 1u : (a0) == 0x100193fdu ? 2u : (a0) == 0x10019412u ? 3u : 0u), (struct o_100193b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_100193b0_1 *)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
#endif
