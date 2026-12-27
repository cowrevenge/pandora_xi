/* Light_ApplyTimeOfDayTint_1000be50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Light_ApplyTimeOfDayTint(uint32_t pnx_entry, struct o_1000be50_1 *self, uintptr_t in_fswx, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Light_ApplyTimeOfDayTint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a3) Light_ApplyTimeOfDayTint(((a0) == 0x1000be60u ? 1u : (a0) == 0x1000be7au ? 2u : (a0) == 0x1000be92u ? 3u : (a0) == 0x1000bea6u ? 4u : (a0) == 0x1000beb6u ? 5u : (a0) == 0x1000bef4u ? 6u : (a0) == 0x1000bef7u ? 7u : (a0) == 0x1000bf06u ? 8u : (a0) == 0x1000bf09u ? 9u : (a0) == 0x1000bf1cu ? 10u : (a0) == 0x1000bf1fu ? 11u : (a0) == 0x1000bf27u ? 12u : 0u), (struct o_1000be50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
