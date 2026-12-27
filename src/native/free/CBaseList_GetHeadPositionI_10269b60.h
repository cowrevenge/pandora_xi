/* CBaseList_GetHeadPositionI_10269b60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseList_GetHeadPositionI(struct o_10269c30_v5 **param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_GetHeadPositionI(a0, a1) CBaseList_GetHeadPositionI((struct o_10269c30_v5 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
