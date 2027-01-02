/* gcStepRecvReply_inner_step_10106de0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcStepRecvReply_inner_step(uintptr_t arg1, uintptr_t arg2, struct o_10106de0_2 *arg3, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcStepRecvReply_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gcStepRecvReply_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10106de0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
#endif
