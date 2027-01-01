/* atrac3_enc_create_102c9d60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t atrac3_enc_create(void *self, struct o_10010020_4 *arg1, uint32_t in_eax, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_enc_create(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) atrac3_enc_create((void *)(uintptr_t)(a0), (struct o_10010020_4 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
