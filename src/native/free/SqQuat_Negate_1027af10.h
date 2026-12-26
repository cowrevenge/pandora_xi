/* SqQuat_Negate_1027af10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqQuat_Negate(struct o_1027af10_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuat_Negate(a0) SqQuat_Negate((struct o_1027af10_0 *)(uintptr_t)(a0))
#endif
