/* YkWndConquestPow_global_state_routine_101e8260 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndConquestPow_global_state_routine(struct o_101e8260_0 *arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndConquestPow_global_state_routine(a0, a1) ((uint32_t)(uintptr_t)YkWndConquestPow_global_state_routine((struct o_101e8260_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
#endif
