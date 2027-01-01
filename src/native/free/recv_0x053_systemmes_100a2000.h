/* recv_0x053_systemmes_100a2000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x053_systemmes(void *self, struct o_100a2000_1 *arg3, uint32_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x053_systemmes(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) recv_0x053_systemmes((void *)(uintptr_t)(a0), (struct o_100a2000_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
