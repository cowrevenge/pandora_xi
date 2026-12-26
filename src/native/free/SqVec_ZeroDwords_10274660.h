/* SqVec_ZeroDwords_10274660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqVec_ZeroDwords(struct o_10274660_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqVec_ZeroDwords(a0) SqVec_ZeroDwords((struct o_10274660_0 *)(uintptr_t)(a0))
#endif
