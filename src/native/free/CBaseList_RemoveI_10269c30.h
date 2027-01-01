/* CBaseList_RemoveI_10269c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10265ff0_10 *CBaseList_RemoveI(struct o_10269c30_0 *self, struct o_10269c30_1 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_RemoveI(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) CBaseList_RemoveI((struct o_10269c30_0 *)(uintptr_t)(a0), (struct o_10269c30_1 *)(uintptr_t)(a1))))
#endif
