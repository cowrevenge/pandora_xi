/* env_cubemap_spec_get_10044250 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void env_cubemap_spec_get(uint32_t param_1, struct o_10044250_1 *param_2, uintptr_t in_ebx, struct o_n5160 **in_edi, struct o_n5160 **in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, struct o_10003710_v50 *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define env_cubemap_spec_get(a0, a1, a2, a3, a4, a5, a6, a7, a8) env_cubemap_spec_get((a0), (struct o_10044250_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_n5160 **)(uintptr_t)(a3), (struct o_n5160 **)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (struct o_10003710_v50 *)(uintptr_t)(a8))
#endif
