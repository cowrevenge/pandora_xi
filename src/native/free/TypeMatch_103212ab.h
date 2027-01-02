/* TypeMatch_103212ab - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TypeMatch(struct o_103212ab_0 *arg1, struct o_103212ab_1 *arg2, uint32_t *arg3, uintptr_t in_cf, uintptr_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TypeMatch(a0, a1, a2, a3, a4, a5, a6, a7, a8) TypeMatch((struct o_103212ab_0 *)(uintptr_t)(a0), (struct o_103212ab_1 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
