/* CYyMotionQue_GetRuntimeClass_1001a7f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyMotionQue_GetRuntimeClass(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyMotionQue_GetRuntimeClass(a0) CYyMotionQue_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
#endif
