/* SqQuat_SetIdentity_1027ae70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqQuat_SetIdentity(struct o_1001b990_1 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqQuat_SetIdentity(a0) ((uint32_t)(uintptr_t)SqQuat_SetIdentity((struct o_1001b990_1 *)(uintptr_t)(a0)))
#endif
