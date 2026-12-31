/* sqmoMayaChannelLoad_logic_small_a_102b3f10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoMayaChannelLoad_logic_small_a(struct o_100108b0_v477 *param_1, uint32_t param_2, uint32_t param_3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoMayaChannelLoad_logic_small_a(a0, a1, a2) sqmoMayaChannelLoad_logic_small_a((struct o_100108b0_v477 *)(uintptr_t)(a0), (a1), (a2))
#endif
