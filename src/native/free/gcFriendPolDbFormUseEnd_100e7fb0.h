/* gcFriendPolDbFormUseEnd_100e7fb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendPolDbFormUseEnd(uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendPolDbFormUseEnd(a0, a1) (XI_SP(a1) gcFriendPolDbFormUseEnd((a0)))
#endif
