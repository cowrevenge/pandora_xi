/* XiDoorActor_GetNamePos_100ac350 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiDoorActor_GetNamePos(struct o_100ac350_0 *self, uintptr_t arg1, struct o_10001e70_v187 *arg2, struct o_10004eb0_0 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDoorActor_GetNamePos(a0, a1, a2, a3, a4, a5) (XI_SP(a4) XiDoorActor_GetNamePos((struct o_100ac350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (struct o_10004eb0_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
