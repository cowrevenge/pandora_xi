/* CBaseList_AddHeadI_10269d20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CBaseList_AddHeadI(struct o_10269d20_0 *self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_AddHeadI(a0, a1, a2, a3, a4) (XI_SP(a4) CBaseList_AddHeadI((struct o_10269d20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3)))
#endif
