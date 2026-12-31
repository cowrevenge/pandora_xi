/* sjis_read_char_1011daa0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sjis_read_char(uintptr_t self, struct o_100eb1b0_v3 *arg1, struct o_100af180_3 *arg2, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sjis_read_char(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)sjis_read_char((uintptr_t)(uintptr_t)(a0), (struct o_100eb1b0_v3 *)(uintptr_t)(a1), (struct o_100af180_3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
