/* GeneratorClone_CopyDwords_1004e320 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1004e320_1 *GeneratorClone_CopyDwords(struct o_1004e320_0 *self, struct o_1004e320_1 *src, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_CopyDwords(a0, a1, a2) ((uint32_t)(uintptr_t)GeneratorClone_CopyDwords((struct o_1004e320_0 *)(uintptr_t)(a0), (struct o_1004e320_1 *)(uintptr_t)(a1), (a2)))
#endif
