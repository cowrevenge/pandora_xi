/* NT_global_state_routine_100d9560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NT_global_state_routine(struct o_1000c900_v111 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_global_state_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NT_global_state_routine((struct o_1000c900_v111 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
