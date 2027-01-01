/* sqskBuildBinary_shared_step_102916f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t sqskBuildBinary_shared_step(struct o_102916f0_0 *param_1, struct o_102916f0_1 *param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskBuildBinary_shared_step(a0, a1) ((uint32_t)(uintptr_t)sqskBuildBinary_shared_step((struct o_102916f0_0 *)(uintptr_t)(a0), (struct o_102916f0_1 *)(uintptr_t)(a1)))
#endif
