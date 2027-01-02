/* YkJpgBit_ctor_101d08e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkJpgBit_ctor(struct o_101d08e0_0 *param_1, uintptr_t param_2, uintptr_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkJpgBit_ctor(a0, a1, a2) ((uint32_t)(uintptr_t)YkJpgBit_ctor((struct o_101d08e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
