/* CSourceSeeking_CheckCapabilities_102680a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CSourceSeeking_CheckCapabilities(struct o_1004e8d0_v8471 *arg1, uint32_t *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CSourceSeeking_CheckCapabilities(a0, a1, a2) CSourceSeeking_CheckCapabilities((struct o_1004e8d0_v8471 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
