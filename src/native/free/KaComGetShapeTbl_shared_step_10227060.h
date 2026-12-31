/* KaComGetShapeTbl_shared_step_10227060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KaComGetShapeTbl_shared_step(struct o_10227060_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaComGetShapeTbl_shared_step(a0, a1, a2) (XI_SP(a1) KaComGetShapeTbl_shared_step((struct o_10227060_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
