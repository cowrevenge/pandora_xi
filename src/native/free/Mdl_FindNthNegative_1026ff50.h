/* Mdl_FindNthNegative_1026ff50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void Mdl_FindNthNegative(uintptr_t arg1, struct o_10004ed0_0 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Mdl_FindNthNegative(a0, a1) Mdl_FindNthNegative((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1))
#endif
