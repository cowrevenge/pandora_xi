/* GeneratorClone_CopyF4Out_10052b30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t GeneratorClone_CopyF4Out(struct o_100255c0_v205 *param_1, struct o_100013c0_t3 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define GeneratorClone_CopyF4Out(a0, a1) ((uint32_t)(uintptr_t)GeneratorClone_CopyF4Out((struct o_100255c0_v205 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1)))
#endif
