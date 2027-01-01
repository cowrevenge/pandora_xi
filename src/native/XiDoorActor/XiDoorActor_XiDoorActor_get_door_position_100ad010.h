/* XiDoorActor_XiDoorActor_get_door_position_100ad010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiDoorActor_XiDoorActor_get_door_position(struct o_100ad010_0 *param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, uintptr_t param_4, uintptr_t eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_XiDoorActor_get_door_position(a0, a1, a2, a3, a4, a5) XiDoorActor_XiDoorActor_get_door_position((struct o_100ad010_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
