/* CIwHnList_OnDrawCalc_1023ea00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CIwHnList_OnDrawCalc(struct o_1023ea00_0 *self, struct o_1023ea00_edx **out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CIwHnList_OnDrawCalc(a0, a1) CIwHnList_OnDrawCalc((struct o_1023ea00_0 *)(uintptr_t)(a0), (struct o_1023ea00_edx **)(uintptr_t)(a1))
#endif
