/* SqhiNode_do_sq_matrix44_copy_shared_step_10280020 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqhiNode_do_sq_matrix44_copy_shared_step(struct o_10280020_0 *param_1, struct o_10280020_1 *param_2, struct o_10280020_2 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqhiNode_do_sq_matrix44_copy_shared_step(a0, a1, a2) SqhiNode_do_sq_matrix44_copy_shared_step((struct o_10280020_0 *)(uintptr_t)(a0), (struct o_10280020_1 *)(uintptr_t)(a1), (struct o_10280020_2 *)(uintptr_t)(a2))
#endif
