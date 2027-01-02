/* CMoProcessorX87_Vec3Dot_1006d4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoProcessorX87_Vec3Dot(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoProcessorX87_Vec3Dot(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoProcessorX87_Vec3Dot((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (a4)))
#endif
