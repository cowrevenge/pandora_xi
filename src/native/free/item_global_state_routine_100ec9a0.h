/* item_global_state_routine_100ec9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_global_state_routine(struct o_100ec9a0_0 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_global_state_routine(a0, a1) item_global_state_routine((struct o_100ec9a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
