/* recv_0x061_clistatus_inner_step_100f9920 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x061_clistatus_inner_step(struct o_100f9900_0 *param1, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x061_clistatus_inner_step(a0, a1, a2) recv_0x061_clistatus_inner_step((struct o_100f9900_0 *)(uintptr_t)(a0), (a2))
#endif
