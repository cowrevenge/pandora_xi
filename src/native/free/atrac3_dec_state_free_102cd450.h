/* atrac3_dec_state_free_102cd450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t atrac3_dec_state_free(uint32_t param, uint32_t eax, uint32_t edx, uintptr_t *out_eax, uint32_t in_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define atrac3_dec_state_free(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)atrac3_dec_state_free((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
#endif
