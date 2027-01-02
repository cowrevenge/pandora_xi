/* RecvGroupAttr_global_state_routine_100e9e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvGroupAttr_global_state_routine(uint32_t arg4, uint32_t arg5, uintptr_t arg6, struct o_10005a40_v6732 *arg1, uintptr_t arg_0x8, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvGroupAttr_global_state_routine(a0, a1, a2, a3, a4, a5, a6) RecvGroupAttr_global_state_routine((a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
