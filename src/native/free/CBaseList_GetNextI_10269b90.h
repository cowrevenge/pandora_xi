/* CBaseList_GetNextI_10269b90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseList_GetNextI(struct o_10265e80_v20 **param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_GetNextI(a0, a1) CBaseList_GetNextI((struct o_10265e80_v20 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
