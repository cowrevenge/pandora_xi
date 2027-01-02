/* skeleton_pose_bind_10034330 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t skeleton_pose_bind(struct o_10034330_0 *self, uintptr_t in_ebx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define skeleton_pose_bind(a0, a1, a2, a3) skeleton_pose_bind((struct o_10034330_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
#endif
