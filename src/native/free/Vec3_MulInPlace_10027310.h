/* Vec3_MulInPlace_10027310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Vec3_MulInPlace(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Vec3_MulInPlace(a0, a1) ((uint32_t)(uintptr_t)Vec3_MulInPlace((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1)))
#endif
