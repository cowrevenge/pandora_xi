/* CSourceSeeking_GetCapabilities_10268080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CSourceSeeking_GetCapabilities(struct o_10268080_0 *arg1, uint32_t *arg2, uint32_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CSourceSeeking_GetCapabilities(a0, a1, a2) CSourceSeeking_GetCapabilities((struct o_10268080_0 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2))
#endif
