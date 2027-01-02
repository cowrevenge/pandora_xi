/* YmGenerater_MakeRefMatrix_100473f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmGenerater_MakeRefMatrix(uint32_t pnx_entry, struct o_100473f0_1 *self, uintptr_t in_eax, struct o_100473f0_1 *in_ecx, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_MakeRefMatrix(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YmGenerater_MakeRefMatrix(((a0) == 0x100473fau ? 1u : (a0) == 0x10047404u ? 2u : (a0) == 0x10047408u ? 3u : (a0) == 0x1004740eu ? 4u : (a0) == 0x10047412u ? 5u : (a0) == 0x10047416u ? 6u : (a0) == 0x10047418u ? 7u : (a0) == 0x10047424u ? 8u : (a0) == 0x10047428u ? 9u : (a0) == 0x10047430u ? 10u : (a0) == 0x10047436u ? 11u : (a0) == 0x1004743au ? 12u : (a0) == 0x10047443u ? 13u : (a0) == 0x1004744cu ? 14u : (a0) == 0x1004744eu ? 15u : 0u), (struct o_100473f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100473f0_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
