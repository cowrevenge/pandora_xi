/* Pool_FreeSlot_1004e3f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Pool_FreeSlot(struct o_10027de0_9 **param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Pool_FreeSlot(a0) ((uint32_t)(uintptr_t)Pool_FreeSlot((struct o_10027de0_9 **)(uintptr_t)(a0)))
#endif
