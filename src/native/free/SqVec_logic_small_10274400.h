/* SqVec_logic_small_10274400 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_logic_small(struct o_100033c0_v18 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_logic_small(a0) SqVec_logic_small((struct o_100033c0_v18 *)(uintptr_t)(a0))
#endif
