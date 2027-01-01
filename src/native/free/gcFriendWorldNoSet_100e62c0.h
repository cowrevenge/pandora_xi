/* gcFriendWorldNoSet_100e62c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendWorldNoSet(uint32_t pnx_entry, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendWorldNoSet(a0, a1, a2) (XI_SP(a2) gcFriendWorldNoSet(((a0) == 0x100e62d6u ? 1u : 0u), (a1)))
#endif
