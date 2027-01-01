/* XiActor_XiActor_start_timer_from_net_clock_10085c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiActor_XiActor_start_timer_from_net_clock(struct o_10026ef0_0 *arg1, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiActor_XiActor_start_timer_from_net_clock(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)XiActor_XiActor_start_timer_from_net_clock((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
