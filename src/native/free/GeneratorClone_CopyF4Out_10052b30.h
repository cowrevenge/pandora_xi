/* GeneratorClone_CopyF4Out_10052b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void GeneratorClone_CopyF4Out(struct o_10025f70_v204 *param_1, uint32_t *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_CopyF4Out(a0, a1) GeneratorClone_CopyF4Out((struct o_10025f70_v204 *)(uintptr_t)(a0), (a1))
#endif
