/* send_0x0B7_assist_channel_100e3650 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t send_0x0B7_assist_channel(struct o_10067bf0_v13 *arg4, struct o_10067bf0_v13 *arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_0x0B7_assist_channel(a0, a1, a2, a3, a4, a5, a6, a7, a8) send_0x0B7_assist_channel((struct o_10067bf0_v13 *)(uintptr_t)(a0), (struct o_10067bf0_v13 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
