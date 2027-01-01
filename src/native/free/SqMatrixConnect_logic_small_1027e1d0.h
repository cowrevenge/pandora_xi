/* SqMatrixConnect_logic_small_1027e1d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqMatrixConnect_logic_small(struct o_100013c0_t3 *src, struct o_100013c0_t3 *dst, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMatrixConnect_logic_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqMatrixConnect_logic_small((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
