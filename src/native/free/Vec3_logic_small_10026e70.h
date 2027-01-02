/* Vec3_logic_small_10026e70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Vec3_logic_small(struct o_100033c0_v18 *param_1, uint32_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Vec3_logic_small(a0, a1, a2) Vec3_logic_small((struct o_100033c0_v18 *)(uintptr_t)(a0), (a1), (a2))
#endif
