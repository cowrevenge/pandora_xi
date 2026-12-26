/* XiActor_GetMotStop_10084620 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiActor_GetMotStop(struct o_10084620_0 *param_1, uint32_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_GetMotStop(a0, a1) XiActor_GetMotStop((struct o_10084620_0 *)(uintptr_t)(a0), (a1))
#endif
