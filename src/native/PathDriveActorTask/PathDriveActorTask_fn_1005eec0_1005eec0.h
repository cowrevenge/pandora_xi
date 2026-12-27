/* PathDriveActorTask_fn_1005eec0_1005eec0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void PathDriveActorTask_fn_1005eec0(struct o_1005eec0_0 *param_1, struct o_1000f790_1 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PathDriveActorTask_fn_1005eec0(a0, a1, a2) PathDriveActorTask_fn_1005eec0((struct o_1005eec0_0 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
