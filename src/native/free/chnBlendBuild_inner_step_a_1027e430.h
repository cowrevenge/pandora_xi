/* chnBlendBuild_inner_step_a_1027e430 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t chnBlendBuild_inner_step_a(struct o_1027e430_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define chnBlendBuild_inner_step_a(a0) chnBlendBuild_inner_step_a((struct o_1027e430_0 *)(uintptr_t)(a0))
#endif
