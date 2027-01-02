/* CMediaSample_SetMediaTime_10263c80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaSample_SetMediaTime(struct o_10263c80_0 *arg1, struct o_10005a40_v7900 *arg2, uint32_t *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaSample_SetMediaTime(a0, a1, a2, a3) CMediaSample_SetMediaTime((struct o_10263c80_0 *)(uintptr_t)(a0), (struct o_10005a40_v7900 *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
#endif
