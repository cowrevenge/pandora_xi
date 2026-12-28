/* CXiTimerLow_CXiTimerLow_GetFrameRate_10019550 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CXiTimerLow_CXiTimerLow_GetFrameRate(uint32_t pnx_entry, struct o_10019550_1 *self, uint32_t in_eax, uint32_t in_esi, struct o_10019550_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimerLow_CXiTimerLow_GetFrameRate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) CXiTimerLow_CXiTimerLow_GetFrameRate(((a0) == 0x10019568u ? 1u : (a0) == 0x1001956du ? 2u : 0u), (struct o_10019550_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10019550_1 *)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
#endif
