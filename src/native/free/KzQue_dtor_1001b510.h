/* KzQue_dtor_1001b510 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void KzQue_dtor(struct o_1000d3d0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzQue_dtor(a0) KzQue_dtor((struct o_1000d3d0_0 *)(uintptr_t)(a0))
#endif
