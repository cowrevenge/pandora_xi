/* RecvAucCommon_inner_step_h_100dfdc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t RecvAucCommon_inner_step_h(uint32_t arg0, struct o_10002480_v54 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvAucCommon_inner_step_h(a0, a1) RecvAucCommon_inner_step_h((a0), (struct o_10002480_v54 *)(uintptr_t)(a1))
#endif
