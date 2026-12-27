/* gcFriendOrderGet_100e7680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcFriendOrderGet(struct o_100e70b0_0 *param_1, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendOrderGet(a0, a1) gcFriendOrderGet((struct o_100e70b0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
#endif
