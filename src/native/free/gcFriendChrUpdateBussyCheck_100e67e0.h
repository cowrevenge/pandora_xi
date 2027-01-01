/* gcFriendChrUpdateBussyCheck_100e67e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t gcFriendChrUpdateBussyCheck(void *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendChrUpdateBussyCheck(a0, a1, a2) gcFriendChrUpdateBussyCheck((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
