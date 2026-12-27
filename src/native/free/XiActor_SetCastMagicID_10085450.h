/* XiActor_SetCastMagicID_10085450 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_SetCastMagicID(struct o_10085450_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_SetCastMagicID(a0, a1, a2) (XI_SP(a2) XiActor_SetCastMagicID((struct o_10085450_0 *)(uintptr_t)(a0), (a1)))
#endif
