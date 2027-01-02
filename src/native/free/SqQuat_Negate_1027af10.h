/* SqQuat_Negate_1027af10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqQuat_Negate(struct o_1005ed30_2 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuat_Negate(a0) ((uint32_t)(uintptr_t)SqQuat_Negate((struct o_1005ed30_2 *)(uintptr_t)(a0)))
#endif
