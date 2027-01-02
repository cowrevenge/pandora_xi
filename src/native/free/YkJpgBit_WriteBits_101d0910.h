/* YkJpgBit_WriteBits_101d0910 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkJpgBit_WriteBits(struct o_101d0910_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkJpgBit_WriteBits(a0, a1) YkJpgBit_WriteBits((struct o_101d0910_0 *)(uintptr_t)(a0), (a1))
#endif
