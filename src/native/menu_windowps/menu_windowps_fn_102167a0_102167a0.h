/* menu_windowps_fn_102167a0_102167a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void menu_windowps_fn_102167a0(uint32_t param_1, uint32_t param_2, uint32_t param_3, struct o_102167a0_3 *in_esi, uint32_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define menu_windowps_fn_102167a0(a0, a1, a2, a3, a4, a5, a6, a7) menu_windowps_fn_102167a0((a0), (a1), (a2), (struct o_102167a0_3 *)(uintptr_t)(a3), (a5), (uintptr_t *)(uintptr_t)(a6), (a7))
#endif
