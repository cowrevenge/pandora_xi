/* XiSkeletonActor_XiSkeletonActor_slot_uses_race_model_100d1f30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiSkeletonActor_XiSkeletonActor_slot_uses_race_model(struct o_100d1c30_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiSkeletonActor_XiSkeletonActor_slot_uses_race_model(a0, a1, a2, a3) XiSkeletonActor_XiSkeletonActor_slot_uses_race_model((struct o_100d1c30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
