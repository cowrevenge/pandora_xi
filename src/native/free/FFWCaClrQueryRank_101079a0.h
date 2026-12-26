/* FFWCaClrQueryRank_101079a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaClrQueryRank(struct o_101079a0_0 *arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaClrQueryRank(a0, a1, a2) FFWCaClrQueryRank((struct o_101079a0_0 *)(uintptr_t)(a0), (a1), (a2))
#endif
