/* gcSwitchVote_inner_step_100f8db0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcSwitchVote_inner_step(uintptr_t arg1, struct o_10004f10_18 *arg2, uint32_t arg3, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcSwitchVote_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gcSwitchVote_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
#endif
