/* XiActor_XiActor_GetCostumeId_10084690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_XiActor_GetCostumeId(struct o_10084690_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_GetCostumeId(a0, a1) XiActor_XiActor_GetCostumeId((struct o_10084690_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
