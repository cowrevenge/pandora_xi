/* CSourceSeeking_ConvertTimeFormat_102680d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CSourceSeeking_ConvertTimeFormat(uint32_t arg4, uint32_t arg5, struct o_10001520_v178 *arg6, struct o_100033c0_v18 *arg2, struct o_10001520_v178 *arg3, uint32_t in_df, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CSourceSeeking_ConvertTimeFormat(a0, a1, a2, a3, a4, a5, a6) CSourceSeeking_ConvertTimeFormat((a0), (a1), (struct o_10001520_v178 *)(uintptr_t)(a2), (struct o_100033c0_v18 *)(uintptr_t)(a3), (struct o_10001520_v178 *)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
