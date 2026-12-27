/* CBaseMediaFilter_GetClassID_10260eb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseMediaFilter_GetClassID(struct o_10260eb0_0 *arg1, struct o_10026de0_0 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseMediaFilter_GetClassID(a0, a1, a2) CBaseMediaFilter_GetClassID((struct o_10260eb0_0 *)(uintptr_t)(a0), (struct o_10026de0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
