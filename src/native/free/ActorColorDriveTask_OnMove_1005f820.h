/* ActorColorDriveTask_OnMove_1005f820 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ActorColorDriveTask_OnMove(uint32_t pnx_entry, struct o_1005f820_1 *self, uint32_t in_eax, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, struct o_1005f820_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ActorColorDriveTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a9) ActorColorDriveTask_OnMove(((a0) == 0x1005f830u ? 1u : (a0) == 0x1005f83eu ? 2u : (a0) == 0x1005f85du ? 3u : (a0) == 0x1005f867u ? 4u : (a0) == 0x1005f870u ? 5u : (a0) == 0x1005f929u ? 6u : (a0) == 0x1005f935u ? 7u : (a0) == 0x1005f948u ? 8u : (a0) == 0x1005f959u ? 9u : (a0) == 0x1005f96au ? 10u : (a0) == 0x1005f97au ? 11u : 0u), (struct o_1005f820_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (struct o_1005f820_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
#endif
