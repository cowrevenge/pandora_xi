/* ChimeTask_OnMove_100381d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ChimeTask_OnMove(uint32_t pnx_entry, struct o_100381d0_1 *self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_100381d0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ChimeTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) ChimeTask_OnMove(((a0) == 0x100381f8u ? 1u : (a0) == 0x10038208u ? 2u : (a0) == 0x10038211u ? 3u : (a0) == 0x1003821fu ? 4u : (a0) == 0x1003822cu ? 5u : (a0) == 0x10038233u ? 6u : (a0) == 0x1003823cu ? 7u : (a0) == 0x10038252u ? 8u : 0u), (struct o_100381d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_100381d0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
#endif
