/* KO_MapLocation_CheckChips_1016dfd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_MapLocation_CheckChips(struct o_1016dfd0_0 *self, struct o_10003890_v392 *arg5, uint32_t in_eax, uint32_t in_fswx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_CheckChips(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) KO_MapLocation_CheckChips((struct o_1016dfd0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11))
#endif
