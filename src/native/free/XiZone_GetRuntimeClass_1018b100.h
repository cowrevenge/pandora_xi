/* XiZone_GetRuntimeClass_1018b100 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiZone_GetRuntimeClass(uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiZone_GetRuntimeClass(a0) XiZone_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
#endif
