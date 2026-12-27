/* CMoSchedularTask_global_state_virtual_call_small_c_10061e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMoSchedularTask_global_state_virtual_call_small_c(struct o_10061b50_0 *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSchedularTask_global_state_virtual_call_small_c(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) CMoSchedularTask_global_state_virtual_call_small_c((struct o_10061b50_0 *)(uintptr_t)(a0), (a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
