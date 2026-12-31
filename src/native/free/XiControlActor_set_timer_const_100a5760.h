/* XiControlActor_set_timer_const_100a5760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiControlActor_set_timer_const(struct o_100a5730_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_set_timer_const(a0) XiControlActor_set_timer_const((struct o_100a5730_0 *)(uintptr_t)(a0))
#endif
