/* KO_RectData_Draw_101792f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KO_RectData_Draw(uintptr_t param_1, struct o_10001520_v178 *param_2, struct o_101792f0_2 *param_3, uintptr_t param_4, uint32_t param_5, struct o_10003710_v59 *param_6, uint32_t in_eax, uintptr_t in_ecx, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KO_RectData_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8) KO_RectData_Draw((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (struct o_101792f0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_10003710_v59 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8))
#endif
