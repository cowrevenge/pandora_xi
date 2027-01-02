/* YmResource_YmResource_GetActivateTime_10072180 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmResource_YmResource_GetActivateTime(struct o_10072180_0 *self, struct o_10004ed0_0 *arg1, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmResource_YmResource_GetActivateTime(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
#endif
