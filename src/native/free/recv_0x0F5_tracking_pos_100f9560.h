/* recv_0x0F5_tracking_pos_100f9560 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x0F5_tracking_pos(struct o_100f9560_0 *arg1, uintptr_t arg3, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x0F5_tracking_pos(a0, a1, a2, a3) recv_0x0F5_tracking_pos((struct o_100f9560_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
