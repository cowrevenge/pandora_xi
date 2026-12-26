/* YkWndFriendMain_logic_small_100e7970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndFriendMain_logic_small(uintptr_t param);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndFriendMain_logic_small(a0) YkWndFriendMain_logic_small((uintptr_t)(uintptr_t)(a0))
#endif
