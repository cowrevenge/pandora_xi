/* SqgxContext_StoreVec14_1026e3f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqgxContext_StoreVec14(struct o_101cdf30_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqgxContext_StoreVec14(a0, a1) (XI_SP(a1) SqgxContext_StoreVec14((struct o_101cdf30_0 *)(uintptr_t)(a0)))
#endif
