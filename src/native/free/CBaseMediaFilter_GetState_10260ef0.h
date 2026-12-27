/* CBaseMediaFilter_GetState_10260ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseMediaFilter_GetState(struct o_1000f790_v127 *arg1, uint32_t *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseMediaFilter_GetState(a0, a1, a2) CBaseMediaFilter_GetState((struct o_1000f790_v127 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
