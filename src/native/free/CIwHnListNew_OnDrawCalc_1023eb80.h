/* CIwHnListNew_OnDrawCalc_1023eb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CIwHnListNew_OnDrawCalc(struct o_1023eb80_0 *self, struct o_1023eb80_edx **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwHnListNew_OnDrawCalc(a0, a1) CIwHnListNew_OnDrawCalc((struct o_1023eb80_0 *)(uintptr_t)(a0), (struct o_1023eb80_edx **)(uintptr_t)(a1))
#endif
