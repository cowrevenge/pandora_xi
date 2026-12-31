/* sqinCluster_logic_small_102af770 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqinCluster_logic_small(struct o_100412b0_v747 *param_1, uint32_t param_2, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqinCluster_logic_small(a0, a1, a2) sqinCluster_logic_small((struct o_100412b0_v747 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
#endif
