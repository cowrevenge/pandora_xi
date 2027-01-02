/* YkJpgBit_WriteByte_101d09c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkJpgBit_WriteByte(struct o_101d09c0_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkJpgBit_WriteByte(a0, a1) ((uint32_t)(uintptr_t)YkJpgBit_WriteByte((struct o_101d09c0_0 *)(uintptr_t)(a0), (a1)))
#endif
