/* CBaseAllocator_Alloc_10265270 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseAllocator_Alloc(struct o_10265270_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseAllocator_Alloc(a0, a1) CBaseAllocator_Alloc((struct o_10265270_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
