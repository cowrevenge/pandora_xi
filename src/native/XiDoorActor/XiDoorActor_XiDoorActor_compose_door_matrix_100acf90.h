/* XiDoorActor_XiDoorActor_compose_door_matrix_100acf90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDoorActor_XiDoorActor_compose_door_matrix(struct o_100acf90_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_XiDoorActor_compose_door_matrix(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) XiDoorActor_XiDoorActor_compose_door_matrix((struct o_100acf90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
#endif
