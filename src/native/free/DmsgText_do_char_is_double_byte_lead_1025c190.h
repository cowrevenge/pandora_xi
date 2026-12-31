/* DmsgText_do_char_is_double_byte_lead_1025c190 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void DmsgText_do_char_is_double_byte_lead(struct o_1007b1c0_v283 *arg1, struct o_10018a50_v5 *arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_do_char_is_double_byte_lead(a0, a1, a2, a3, a4, a5) (XI_SP(a3) DmsgText_do_char_is_double_byte_lead((struct o_1007b1c0_v283 *)(uintptr_t)(a0), (struct o_10018a50_v5 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
