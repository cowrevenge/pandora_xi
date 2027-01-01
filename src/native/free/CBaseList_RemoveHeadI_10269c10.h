/* CBaseList_RemoveHeadI_10269c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_10265ff0_10 *CBaseList_RemoveHeadI(struct o_10269c10_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseList_RemoveHeadI(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseList_RemoveHeadI((struct o_10269c10_0 *)(uintptr_t)(a0))))
#endif
