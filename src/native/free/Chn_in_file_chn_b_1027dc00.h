/* Chn_in_file_chn_b_1027dc00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Chn_in_file_chn_b(struct o_100013c0_t3 *param_1, struct o_1026e920_t3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chn_in_file_chn_b(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Chn_in_file_chn_b((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_1026e920_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
