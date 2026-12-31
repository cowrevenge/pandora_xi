/* IMediaSeeking_call_GetPreroll_10269a40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void IMediaSeeking_call_GetPreroll(void *self, struct o_100441a0_v4 **arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define IMediaSeeking_call_GetPreroll(a0, a1, a2) IMediaSeeking_call_GetPreroll((void *)(uintptr_t)(a0), (struct o_100441a0_v4 **)(uintptr_t)(a1), (a2))
#endif
