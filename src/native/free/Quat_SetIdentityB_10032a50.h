/* Quat_SetIdentityB_10032a50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Quat_SetIdentityB(struct o_1000f790_1 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Quat_SetIdentityB(a0) Quat_SetIdentityB((struct o_1000f790_1 *)(uintptr_t)(a0))
#endif
