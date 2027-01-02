/* CSourceSeeking_GetCapabilities_10268080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CSourceSeeking_GetCapabilities(struct o_1001ad00_v432 *arg1, struct o_100013c0_t3 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CSourceSeeking_GetCapabilities(a0, a1, a2) CSourceSeeking_GetCapabilities((struct o_1001ad00_v432 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
