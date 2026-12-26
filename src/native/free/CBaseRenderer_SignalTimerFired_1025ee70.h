/* CBaseRenderer_SignalTimerFired_1025ee70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseRenderer_SignalTimerFired(struct o_1025ee70_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseRenderer_SignalTimerFired(a0) CBaseRenderer_SignalTimerFired((struct o_1025ee70_0 *)(uintptr_t)(a0))
#endif
