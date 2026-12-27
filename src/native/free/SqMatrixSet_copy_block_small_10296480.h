/* SqMatrixSet_copy_block_small_10296480 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SqMatrixSet_copy_block_small(uintptr_t dst, uintptr_t src, uint32_t in_df, uint32_t in_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixSet_copy_block_small(a0, a1, a2, a3, a4) SqMatrixSet_copy_block_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
