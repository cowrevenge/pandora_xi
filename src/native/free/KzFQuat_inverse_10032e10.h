/* KzFQuat_inverse_10032e10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzFQuat_inverse(struct o_1001e6d0_1 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzFQuat_inverse(a0) KzFQuat_inverse((struct o_1001e6d0_1 *)(uintptr_t)(a0))
#endif
