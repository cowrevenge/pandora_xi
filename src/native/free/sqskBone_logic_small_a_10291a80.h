/* sqskBone_logic_small_a_10291a80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqskBone_logic_small_a(struct o_10291a80_0 *param_1, struct o_10291a80_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqskBone_logic_small_a(a0, a1) sqskBone_logic_small_a((struct o_10291a80_0 *)(uintptr_t)(a0), (struct o_10291a80_0 **)(uintptr_t)(a1))
#endif
