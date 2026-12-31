/* YkWndMapMain_set_actor_marker_101f8fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndMapMain_set_actor_marker(uintptr_t arg1, uint16_t *arg2, struct o_101284f0_v13 *arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndMapMain_set_actor_marker(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkWndMapMain_set_actor_marker((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (struct o_101284f0_v13 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
