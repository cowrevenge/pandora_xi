/* ntUdpClose_step_free_100e43f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntUdpClose_step_free(void *self, struct o_100e43f0_1 *arg1, uint32_t in_df, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntUdpClose_step_free(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a8) ntUdpClose_step_free((void *)(uintptr_t)(a0), (struct o_100e43f0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7)))
#endif
