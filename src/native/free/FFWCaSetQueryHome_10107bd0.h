/* FFWCaSetQueryHome_10107bd0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaSetQueryHome(struct o_10107760_0 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaSetQueryHome(a0, a1) FFWCaSetQueryHome((struct o_10107760_0 *)(uintptr_t)(a0), (a1))
#endif
