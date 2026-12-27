/* XiControlActor_XiControlActor_SetStatus_100a45a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiControlActor_XiControlActor_SetStatus(struct o_100a45a0_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiControlActor_XiControlActor_SetStatus(a0, a1) XiControlActor_XiControlActor_SetStatus((struct o_100a45a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
