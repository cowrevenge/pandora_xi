/* recv_0x075_battlefield_inner_step_c_10087930 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t recv_0x075_battlefield_inner_step_c(struct o_10001e70_v183 *arg1, uint32_t in_df, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x075_battlefield_inner_step_c(a0, a1, a2) recv_0x075_battlefield_inner_step_c((struct o_10001e70_v183 *)(uintptr_t)(a0), (a1), (a2))
#endif
