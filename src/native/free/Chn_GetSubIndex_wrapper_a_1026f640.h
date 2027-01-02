/* Chn_GetSubIndex_wrapper_a_1026f640 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t Chn_GetSubIndex_wrapper_a(uint32_t param_1, struct o_10005a40_v6732 *param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Chn_GetSubIndex_wrapper_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)Chn_GetSubIndex_wrapper_a((a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
