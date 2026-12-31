/* XiActor_XiActor_owner_is_skeleton_kind_10085510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_XiActor_owner_is_skeleton_kind(struct o_10085510_0 *self, struct o_10028cd0_v254 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_owner_is_skeleton_kind(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) XiActor_XiActor_owner_is_skeleton_kind((struct o_10085510_0 *)(uintptr_t)(a0), (struct o_10028cd0_v254 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
