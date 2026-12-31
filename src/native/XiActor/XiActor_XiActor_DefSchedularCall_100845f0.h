/* XiActor_XiActor_DefSchedularCall_100845f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_XiActor_DefSchedularCall(struct o_100845f0_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_DefSchedularCall(a0, a1, a2) (XI_SP(a1) XiActor_XiActor_DefSchedularCall((struct o_100845f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
