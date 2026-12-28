/* CBaseVideoRenderer_ThrottleWait_102600b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CBaseVideoRenderer_ThrottleWait(struct o_102600b0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_ThrottleWait(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseVideoRenderer_ThrottleWait((struct o_102600b0_0 *)(uintptr_t)(a0))))
#endif
