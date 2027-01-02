/* NT_SYS_setZoneChangeState_100db950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t NT_SYS_setZoneChangeState(struct o_100013c0_t3 *arg4, struct o_10005a40_v6732 *arg1, struct o_100013c0_t3 *arg2, struct o_10005a40_v6732 *arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define NT_SYS_setZoneChangeState(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)NT_SYS_setZoneChangeState((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
