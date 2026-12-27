/* CBaseVideoRenderer_ResetStreamingTimes_1025fe60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseVideoRenderer_ResetStreamingTimes(struct o_1025fe60_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_ResetStreamingTimes(a0, a1) (XI_SP(a1) CBaseVideoRenderer_ResetStreamingTimes((struct o_1025fe60_0 *)(uintptr_t)(a0)))
#endif
