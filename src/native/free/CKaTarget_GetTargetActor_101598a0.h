/* CKaTarget_GetTargetActor_101598a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CKaTarget_GetTargetActor(struct o_101581e0_v147 *self, uintptr_t saved_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CKaTarget_GetTargetActor(a0, a1, a2) ((uint32_t)(uintptr_t)CKaTarget_GetTargetActor((struct o_101581e0_v147 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
