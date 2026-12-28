/* CBaseAllocator_NotifySample_102650d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseAllocator_NotifySample(struct o_102650d0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseAllocator_NotifySample(a0, a1) (XI_SP(a1) CBaseAllocator_NotifySample((struct o_102650d0_0 *)(uintptr_t)(a0)))
#endif
