/* vec3_normalize_copy_10027510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t vec3_normalize_copy(uintptr_t arg0, uintptr_t arg1, uintptr_t eax, uintptr_t esi, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define vec3_normalize_copy(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)vec3_normalize_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
