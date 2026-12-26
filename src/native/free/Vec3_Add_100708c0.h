/* Vec3_Add_100708c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Vec3_Add(struct o_100708c0_0 *param_1, struct o_100708c0_1 *param_2, struct o_100708c0_2 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Vec3_Add(a0, a1, a2) Vec3_Add((struct o_100708c0_0 *)(uintptr_t)(a0), (struct o_100708c0_1 *)(uintptr_t)(a1), (struct o_100708c0_2 *)(uintptr_t)(a2))
#endif
