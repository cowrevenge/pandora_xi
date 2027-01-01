/* CXiActor_GetModelByteEE_10084400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiActor_GetModelByteEE(struct o_10084400_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiActor_GetModelByteEE(a0) ((uint32_t)(uintptr_t)CXiActor_GetModelByteEE((struct o_10084400_0 *)(uintptr_t)(a0)))
#endif
