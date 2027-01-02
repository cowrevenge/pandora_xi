/* CYyBlendQue_SetSpeed_10019650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyBlendQue_SetSpeed(struct o_10019650_0 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyBlendQue_SetSpeed(a0, a1) CYyBlendQue_SetSpeed((struct o_10019650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
