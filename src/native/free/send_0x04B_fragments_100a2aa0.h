/* send_0x04B_fragments_100a2aa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void send_0x04B_fragments(void *self, struct o_100a2aa0_1 *arg1, uint32_t in_df, uintptr_t in_ecx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_0x04B_fragments(a0, a1, a2, a3, a4, a5, a6, a7) send_0x04B_fragments((void *)(uintptr_t)(a0), (struct o_100a2aa0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
