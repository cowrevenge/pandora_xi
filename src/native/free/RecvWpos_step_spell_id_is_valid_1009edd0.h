/* RecvWpos_step_spell_id_is_valid_1009edd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void RecvWpos_step_spell_id_is_valid(uintptr_t self, struct o_1009edd0_1 *arg1, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvWpos_step_spell_id_is_valid(a0, a1, a2, a3, a4, a5, a6, a7, a8) RecvWpos_step_spell_id_is_valid((uintptr_t)(uintptr_t)(a0), (struct o_1009edd0_1 *)(uintptr_t)(a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
