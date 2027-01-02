/* GeneratorClone_Set4_10052b50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GeneratorClone_Set4(struct o_1001af60_v5 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_Set4(a0, a1) ((uint32_t)(uintptr_t)GeneratorClone_Set4((struct o_1001af60_v5 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
#endif
