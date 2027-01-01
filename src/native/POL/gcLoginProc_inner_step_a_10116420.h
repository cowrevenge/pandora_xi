/* gcLoginProc_inner_step_a_10116420 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcLoginProc_inner_step_a(struct o_100ef8f0_4 *param_1, uintptr_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcLoginProc_inner_step_a(a0, a1, a2) gcLoginProc_inner_step_a((struct o_100ef8f0_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
