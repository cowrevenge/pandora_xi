/* ActorHandle_Destructor_100814e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ActorHandle_Destructor(struct o_10004ed0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ActorHandle_Destructor(a0) ((uint32_t)(uintptr_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(uintptr_t)(a0)))
#endif
