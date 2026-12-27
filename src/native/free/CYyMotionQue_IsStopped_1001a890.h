/* CYyMotionQue_IsStopped_1001a890 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyMotionQue_IsStopped(struct o_1001a890_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyMotionQue_IsStopped(a0, a1) CYyMotionQue_IsStopped((struct o_1001a890_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
