/* Env_RampWindStrength_10188a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Env_RampWindStrength(uint32_t pnx_entry, struct o_10188a50_1 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10188a50_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Env_RampWindStrength(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) Env_RampWindStrength(((a0) == 0x10188a59u ? 1u : (a0) == 0x10188a72u ? 2u : (a0) == 0x10188a77u ? 3u : (a0) == 0x10188a96u ? 4u : (a0) == 0x10188aa4u ? 5u : (a0) == 0x10188aa6u ? 6u : (a0) == 0x10188ab0u ? 7u : (a0) == 0x10188ab5u ? 8u : (a0) == 0x10188ad9u ? 9u : (a0) == 0x10188af8u ? 10u : (a0) == 0x10188b02u ? 11u : 0u), (struct o_10188a50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10188a50_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
#endif
