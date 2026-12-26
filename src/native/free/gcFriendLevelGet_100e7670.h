/* gcFriendLevelGet_100e7670 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendLevelGet(uintptr_t param, uint32_t eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendLevelGet(a0, a1) gcFriendLevelGet((uintptr_t)(uintptr_t)(a0), (a1))
#endif
