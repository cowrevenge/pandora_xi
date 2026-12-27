/* FsErrorQueueSubA_deleting_dtor_inner_step_101a0bb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsErrorQueueSubA_deleting_dtor_inner_step(struct o_101a0bb0_0 *self, uint32_t in_eax, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsErrorQueueSubA_deleting_dtor_inner_step(a0, a1, a2, a3) (XI_SP(a2) FsErrorQueueSubA_deleting_dtor_inner_step((struct o_101a0bb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
