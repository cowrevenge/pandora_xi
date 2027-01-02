/* SqVec_Sub_102749e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t SqVec_Sub(struct o_10003890_v392 *param_1, struct o_10003890_v392 *param_2, struct o_10003890_v392 *param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_Sub(a0, a1, a2) ((uint32_t)(uintptr_t)SqVec_Sub((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2)))
#endif
