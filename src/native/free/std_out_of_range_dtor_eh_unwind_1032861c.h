/* std_out_of_range_dtor_eh_unwind_1032861c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t std_out_of_range_dtor_eh_unwind(struct o_100083d0_v160 *ebp, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define std_out_of_range_dtor_eh_unwind(a0, a1, a2, a3) (XI_SP(a1) std_out_of_range_dtor_eh_unwind((struct o_100083d0_v160 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
