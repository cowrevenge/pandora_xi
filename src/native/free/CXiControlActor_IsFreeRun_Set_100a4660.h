/* CXiControlActor_IsFreeRun_Set_100a4660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiControlActor_IsFreeRun_Set(struct o_100a4660_0 *param_1, uint32_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_IsFreeRun_Set(a0, a1) CXiControlActor_IsFreeRun_Set((struct o_100a4660_0 *)(uintptr_t)(a0), (a1))
#endif
