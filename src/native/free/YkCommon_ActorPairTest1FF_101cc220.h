/* YkCommon_ActorPairTest1FF_101cc220 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkCommon_ActorPairTest1FF(struct o_101cc220_0 *arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_ActorPairTest1FF(a0, a1, a2) ((uint32_t)(uintptr_t)YkCommon_ActorPairTest1FF((struct o_101cc220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
