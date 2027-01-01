/* FFWCaAddQueryId_10107610 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t FFWCaAddQueryId(struct o_100e0d50_v599 *arg1, uint32_t arg2, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaAddQueryId(a0, a1, a2) FFWCaAddQueryId((struct o_100e0d50_v599 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
#endif
