/* XiModelActor_GetPos_100c3fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiModelActor_GetPos(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiModelActor_GetPos(a0, a1) XiModelActor_GetPos((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
