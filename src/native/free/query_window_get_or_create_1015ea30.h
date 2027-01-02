/* query_window_get_or_create_1015ea30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_100b2280_v94 *query_window_get_or_create(void *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define query_window_get_or_create(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) query_window_get_or_create((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
#endif
