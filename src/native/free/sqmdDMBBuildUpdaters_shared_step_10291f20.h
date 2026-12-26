/* sqmdDMBBuildUpdaters_shared_step_10291f20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmdDMBBuildUpdaters_shared_step(struct o_10291f20_0 *param_1, uint32_t param_2, struct o_10291f20_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmdDMBBuildUpdaters_shared_step(a0, a1, a2) sqmdDMBBuildUpdaters_shared_step((struct o_10291f20_0 *)(uintptr_t)(a0), (a1), (struct o_10291f20_0 **)(uintptr_t)(a2))
#endif
