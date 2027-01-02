/* sq_matrix44_copy_1027eb30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sq_matrix44_copy(uintptr_t dst, uintptr_t src, uintptr_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sq_matrix44_copy(a0, a1, a2) ((uint32_t)(uintptr_t)sq_matrix44_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
