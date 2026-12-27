/* CXiControlActor_SetVec4_100a57c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CXiControlActor_SetVec4(struct o_100a57c0_0 *self, uintptr_t arg1, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CXiControlActor_SetVec4(a0, a1, a2) ((uint32_t)(uintptr_t)CXiControlActor_SetVec4((struct o_100a57c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
