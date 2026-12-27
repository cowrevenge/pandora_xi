/* CMediaType_SetSampleSize_1026a370 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CMediaType_SetSampleSize(struct o_1026a360_0 *param_1, uint32_t param_2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaType_SetSampleSize(a0, a1, a2) CMediaType_SetSampleSize((struct o_1026a360_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
