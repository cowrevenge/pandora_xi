/* KzFQuat_KzFQuat_from_euler_10032a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzFQuat_KzFQuat_from_euler(struct o_10032a80_0 *self, float arg_0x4, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzFQuat_KzFQuat_from_euler(a0, a1, a2, a3, a4, a5, a6, a7) KzFQuat_KzFQuat_from_euler((struct o_10032a80_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5), (a6), (a7))
#endif
