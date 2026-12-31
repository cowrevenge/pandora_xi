/* script_do_script_value_to_int_e_10069300 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_do_script_value_to_int_e(uint32_t pnx_entry, struct o_100683d0_0 *self, struct o_100556e0_1 *arg1, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_do_script_value_to_int_e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) script_do_script_value_to_int_e(((a0) == 0x10069310u ? 1u : (a0) == 0x10069317u ? 2u : (a0) == 0x1006931cu ? 3u : (a0) == 0x10069326u ? 4u : (a0) == 0x1006933eu ? 5u : (a0) == 0x10069364u ? 6u : (a0) == 0x1006936bu ? 7u : (a0) == 0x1006937fu ? 8u : (a0) == 0x10069384u ? 9u : 0u), (struct o_100683d0_0 *)(uintptr_t)(a1), (struct o_100556e0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
#endif
