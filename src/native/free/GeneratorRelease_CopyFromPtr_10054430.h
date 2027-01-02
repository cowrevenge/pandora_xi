/* GeneratorRelease_CopyFromPtr_10054430 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GeneratorRelease_CopyFromPtr(struct o_10054430_0 *dst, struct o_10054430_1 *src, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorRelease_CopyFromPtr(a0, a1, a2) GeneratorRelease_CopyFromPtr((struct o_10054430_0 *)(uintptr_t)(a0), (struct o_10054430_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
