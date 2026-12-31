/* XiEvent_GetReqLevel_100b3690 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiEvent_GetReqLevel(struct o_100b3690_0 *self, uintptr_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_GetReqLevel(a0, a1) XiEvent_GetReqLevel((struct o_100b3690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
