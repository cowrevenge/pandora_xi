/* script_do_script_value_set_string_b_10067c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t script_do_script_value_set_string_b(uintptr_t self, struct o_10067c60_1 *arg, uint32_t ebx, uintptr_t *out_edx, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define script_do_script_value_set_string_b(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a3) script_do_script_value_set_string_b((uintptr_t)(uintptr_t)(a0), (struct o_10067c60_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (a5), (a6), (a7))))
#endif
