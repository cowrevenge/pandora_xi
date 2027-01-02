/* KO_MapLocation_setup_ambient_float_10188fa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KO_MapLocation_setup_ambient_float(uint32_t pnx_entry, uint32_t *self, uintptr_t arg1, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_MapLocation_setup_ambient_float(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a4) KO_MapLocation_setup_ambient_float(((a0) == 0x10188fabu ? 1u : (a0) == 0x10188fc5u ? 2u : (a0) == 0x10188fccu ? 3u : (a0) == 0x10188ff1u ? 4u : (a0) == 0x10188ff6u ? 5u : (a0) == 0x10189017u ? 6u : (a0) == 0x1018902cu ? 7u : (a0) == 0x10189041u ? 8u : (a0) == 0x10189052u ? 9u : (a0) == 0x10189073u ? 10u : (a0) == 0x101890a6u ? 11u : (a0) == 0x101890aeu ? 12u : (a0) == 0x101890c1u ? 13u : (a0) == 0x101890c9u ? 14u : (a0) == 0x101890d8u ? 15u : (a0) == 0x101890e0u ? 16u : 0u), (uint32_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
