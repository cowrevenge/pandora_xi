/* gcPMsgDebug_inner_step_10067910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcPMsgDebug_inner_step(uintptr_t param_1, uintptr_t param_2, struct o_10067910_2 *in_edi, struct o_100673c0_r *in_esi, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPMsgDebug_inner_step(a0, a1, a2, a3, a4, a5, a6) gcPMsgDebug_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10067910_2 *)(uintptr_t)(a2), (struct o_100673c0_r *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
#endif
