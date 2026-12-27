/* CMediaSample_GetMediaTime_10263c30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaSample_GetMediaTime(struct o_10263c30_0 *arg1, struct o_1000da80_t3 *arg2, struct o_1000da80_t3 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_GetMediaTime(a0, a1, a2, a3) CMediaSample_GetMediaTime((struct o_10263c30_0 *)(uintptr_t)(a0), (struct o_1000da80_t3 *)(uintptr_t)(a1), (struct o_1000da80_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
