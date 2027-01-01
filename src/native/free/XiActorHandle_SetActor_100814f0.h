/* XiActorHandle_SetActor_100814f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActorHandle_SetActor(struct o_100814f0_0 *self, struct o_10014390_v868 *arg1, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActorHandle_SetActor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiActorHandle_SetActor((struct o_100814f0_0 *)(uintptr_t)(a0), (struct o_10014390_v868 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
