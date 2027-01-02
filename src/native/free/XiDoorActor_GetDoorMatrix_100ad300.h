/* XiDoorActor_GetDoorMatrix_100ad300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDoorActor_GetDoorMatrix(struct o_100ad300_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4, struct o_100aca30_v26 *arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_GetDoorMatrix(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiDoorActor_GetDoorMatrix((struct o_100ad300_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_100aca30_v26 *)(uintptr_t)(a5)))
#endif
