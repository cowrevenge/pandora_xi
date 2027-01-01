/* gcZoneInit_inner_step_b_100dda10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcZoneInit_inner_step_b(struct o_100dda10_0 *param_1, struct o_10001e70_v187 *param_2, uint32_t param_3, uint32_t param_4, uint32_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcZoneInit_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) gcZoneInit_inner_step_b((struct o_100dda10_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
