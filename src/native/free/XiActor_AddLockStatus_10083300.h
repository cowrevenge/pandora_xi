/* XiActor_AddLockStatus_10083300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiActor_AddLockStatus(struct o_10083300_0 *param_1, uint32_t in_eax, struct o_100a4140_0 **out_ecx, void *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_AddLockStatus(a0, a1, a2, a3) XiActor_AddLockStatus((struct o_10083300_0 *)(uintptr_t)(a0), (a1), (struct o_100a4140_0 **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
#endif
