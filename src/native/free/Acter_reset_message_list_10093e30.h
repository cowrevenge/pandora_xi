/* Acter_reset_message_list_10093e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Acter_reset_message_list(struct o_10093e30_0 *ecx, uintptr_t edx, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Acter_reset_message_list(a0, a1, a2, a3) (XI_SP(a2) Acter_reset_message_list((struct o_10093e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
#endif
