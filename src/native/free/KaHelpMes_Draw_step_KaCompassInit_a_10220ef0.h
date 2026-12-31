/* KaHelpMes_Draw_step_KaCompassInit_a_10220ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaHelpMes_Draw_step_KaCompassInit_a(struct o_10220ef0_0 *self, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaHelpMes_Draw_step_KaCompassInit_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a9) KaHelpMes_Draw_step_KaCompassInit_a((struct o_10220ef0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10)))
#endif
