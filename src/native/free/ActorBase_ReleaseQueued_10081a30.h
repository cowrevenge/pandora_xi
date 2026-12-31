/* ActorBase_ReleaseQueued_10081a30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ActorBase_ReleaseQueued(uintptr_t edx, struct x_YmMusicLoadTask *obj, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ActorBase_ReleaseQueued(a0, a1, a2) ActorBase_ReleaseQueued((uintptr_t)(uintptr_t)(a0), (struct x_YmMusicLoadTask *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
