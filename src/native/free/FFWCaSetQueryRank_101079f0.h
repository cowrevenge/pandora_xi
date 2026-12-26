/* FFWCaSetQueryRank_101079f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaSetQueryRank(struct o_101079f0_0 *arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaSetQueryRank(a0, a1) FFWCaSetQueryRank((struct o_101079f0_0 *)(uintptr_t)(a0), (a1))
#endif
