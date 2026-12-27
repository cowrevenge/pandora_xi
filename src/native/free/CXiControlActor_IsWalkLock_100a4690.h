/* CXiControlActor_IsWalkLock_100a4690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiControlActor_IsWalkLock(struct o_100a4680_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_IsWalkLock(a0, a1) CXiControlActor_IsWalkLock((struct o_100a4680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
