/* CXiControlActor_GetControlPos_100a8c10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CXiControlActor_GetControlPos(uint32_t param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_GetControlPos(a0, a1) CXiControlActor_GetControlPos((a0), (uintptr_t *)(uintptr_t)(a1))
#endif
