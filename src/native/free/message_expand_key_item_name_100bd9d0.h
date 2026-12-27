/* message_expand_key_item_name_100bd9d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void message_expand_key_item_name(uintptr_t in_ebx, uintptr_t in_edi, struct o_100bd9b0_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define message_expand_key_item_name(a0, a1, a2, a3, a4, a5, a6) message_expand_key_item_name((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100bd9b0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t **)(uintptr_t)(a6))
#endif
