/* sqrdLight_Init_1026e310 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqrdLight_Init(struct o_1026e310_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqrdLight_Init(a0) sqrdLight_Init((struct o_1026e310_0 *)(uintptr_t)(a0))
#endif
