/* CMoSpline_GetData_10063b70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMoSpline_GetData(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoSpline_GetData(a0, a1) CMoSpline_GetData((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
