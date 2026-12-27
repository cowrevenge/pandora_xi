/* sqmoChannelMotion_logic_small_102960a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void sqmoChannelMotion_logic_small(void *in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define sqmoChannelMotion_logic_small(a0, a1, a2) (XI_SP(a1) sqmoChannelMotion_logic_small((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2)))
#endif
