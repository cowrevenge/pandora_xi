/* sqxfXformTD_Copy_step_sq_vec3_copy_1026e020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqxfXformTD_Copy_step_sq_vec3_copy(struct o_1026e020_0 *arg1, struct o_1026df70_0 *arg2, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqxfXformTD_Copy_step_sq_vec3_copy(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqxfXformTD_Copy_step_sq_vec3_copy((struct o_1026e020_0 *)(uintptr_t)(a0), (struct o_1026df70_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
