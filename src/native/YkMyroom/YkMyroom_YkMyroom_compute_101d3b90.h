/* YkMyroom_YkMyroom_compute_101d3b90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkMyroom_YkMyroom_compute(struct o_101cec50_v15 *arg1, uint32_t flag, uint32_t eax, uint32_t eax_before, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkMyroom_YkMyroom_compute(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) YkMyroom_YkMyroom_compute((struct o_101cec50_v15 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
#endif
