/* FFWCaClrQueryRace_10107de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FFWCaClrQueryRace(struct o_10107d50_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaClrQueryRace(a0, a1) FFWCaClrQueryRace((struct o_10107d50_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
