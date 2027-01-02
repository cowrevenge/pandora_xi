/* XiDoorActor_SetDoorMatrix_100acff0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDoorActor_SetDoorMatrix(struct o_100acff0_0 *param_1, uintptr_t in_eax, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_100aca30_v26 *arg_0x8, uint32_t arg_0xc);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_SetDoorMatrix(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)XiDoorActor_SetDoorMatrix((struct o_100acff0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (struct o_100aca30_v26 *)(uintptr_t)(a6), (a7)))
#endif
