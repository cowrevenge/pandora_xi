/* CXiTimerLow_fn_100194f0_100194f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiTimerLow_fn_100194f0(struct o_100194f0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiTimerLow_fn_100194f0(a0, a1) (XI_SP(a1) CXiTimerLow_fn_100194f0((struct o_100194f0_0 *)(uintptr_t)(a0)))
#endif
