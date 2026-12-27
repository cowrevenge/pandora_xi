/* GeneratorClone_CopyDwords_1004e320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GeneratorClone_CopyDwords(struct o_1000d950_0 *self, struct o_1000d950_0 *src, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_CopyDwords(a0, a1, a2) GeneratorClone_CopyDwords((struct o_1000d950_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
