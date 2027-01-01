/* TextInputFiles_Construct_101ba180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TextInputFiles_Construct(struct o_101ba180_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_Construct(a0) ((uint32_t)(uintptr_t)TextInputFiles_Construct((struct o_101ba180_0 *)(uintptr_t)(a0)))
#endif
