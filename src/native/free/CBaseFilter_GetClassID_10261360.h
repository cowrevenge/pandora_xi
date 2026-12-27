/* CBaseFilter_GetClassID_10261360 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseFilter_GetClassID(struct o_10253820_4 *arg1, struct o_1000f790_1 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseFilter_GetClassID(a0, a1, a2) CBaseFilter_GetClassID((struct o_10253820_4 *)(uintptr_t)(a0), (struct o_1000f790_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
