/* Sjis_do_char_is_double_byte_lead_wrapper_a_1011de40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Sjis_do_char_is_double_byte_lead_wrapper_a(struct x_menu_conf1 *param_1, void *param_2, struct x_menu_conf1 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Sjis_do_char_is_double_byte_lead_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) Sjis_do_char_is_double_byte_lead_wrapper_a((struct x_menu_conf1 *)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
