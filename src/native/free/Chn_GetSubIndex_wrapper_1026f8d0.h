/* Chn_GetSubIndex_wrapper_1026f8d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Chn_GetSubIndex_wrapper(uint32_t arg1, struct o_100013c0_t3 *arg2, struct o_10005a40_v6732 *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chn_GetSubIndex_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)Chn_GetSubIndex_wrapper((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
