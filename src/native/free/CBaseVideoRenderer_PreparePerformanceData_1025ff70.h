/* CBaseVideoRenderer_PreparePerformanceData_1025ff70 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseVideoRenderer_PreparePerformanceData(struct o_1025ff70_0 *param_1, uintptr_t param_2, uintptr_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoRenderer_PreparePerformanceData(a0, a1, a2) CBaseVideoRenderer_PreparePerformanceData((struct o_1025ff70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
#endif
