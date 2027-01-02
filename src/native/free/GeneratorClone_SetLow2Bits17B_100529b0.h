/* GeneratorClone_SetLow2Bits17B_100529b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t GeneratorClone_SetLow2Bits17B(struct o_100529b0_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_SetLow2Bits17B(a0, a1) GeneratorClone_SetLow2Bits17B((struct o_100529b0_0 *)(uintptr_t)(a0), (a1))
#endif
