/* gcLoginProc_inner_step_b_101163f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcLoginProc_inner_step_b(struct o_100ef8f0_4 *param_1, struct o_100033c0_v18 *param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginProc_inner_step_b(a0, a1, a2) gcLoginProc_inner_step_b((struct o_100ef8f0_4 *)(uintptr_t)(a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
