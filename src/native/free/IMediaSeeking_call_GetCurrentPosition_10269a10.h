/* IMediaSeeking_call_GetCurrentPosition_10269a10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t IMediaSeeking_call_GetCurrentPosition(void *self, struct o_10005a40_v7194 **arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IMediaSeeking_call_GetCurrentPosition(a0, a1, a2) ((uint32_t)(uintptr_t)IMediaSeeking_call_GetCurrentPosition((void *)(uintptr_t)(a0), (struct o_10005a40_v7194 **)(uintptr_t)(a1), (a2)))
#endif
