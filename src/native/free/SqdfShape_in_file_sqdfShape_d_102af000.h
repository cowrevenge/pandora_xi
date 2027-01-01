/* SqdfShape_in_file_sqdfShape_d_102af000 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqdfShape_in_file_sqdfShape_d(void *self, struct o_10205310_v5 **arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqdfShape_in_file_sqdfShape_d(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) SqdfShape_in_file_sqdfShape_d((void *)(uintptr_t)(a0), (struct o_10205310_v5 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
#endif
