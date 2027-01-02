/* POL_STATUS_OnlineMessageModeGet_100f1980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void POL_STATUS_OnlineMessageModeGet(uint32_t param_1, struct o_100033c0_v18 *param_2, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define POL_STATUS_OnlineMessageModeGet(a0, a1, a2, a3, a4, a5) POL_STATUS_OnlineMessageModeGet((a0), (struct o_100033c0_v18 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
