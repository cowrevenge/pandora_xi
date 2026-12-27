/* XiAtelActor_GetPos_100a8c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiAtelActor_GetPos(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelActor_GetPos(a0, a1) XiAtelActor_GetPos((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
