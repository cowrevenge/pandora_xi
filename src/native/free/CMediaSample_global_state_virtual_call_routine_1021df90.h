/* CMediaSample_global_state_virtual_call_routine_1021df90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaSample_global_state_virtual_call_routine(struct o_1021df90_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_global_state_virtual_call_routine(a0, a1, a2, a3, a4) (XI_SP(a2) CMediaSample_global_state_virtual_call_routine((struct o_1021df90_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
