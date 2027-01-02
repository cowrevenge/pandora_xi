/* CXiActor_AddLock_100833b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiActor_AddLock(struct o_1002c990_v205 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_AddLock(a0) CXiActor_AddLock((struct o_1002c990_v205 *)(uintptr_t)(a0))
#endif
