/* gcFriendSttsFlgMsgClear_100e63c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcFriendSttsFlgMsgClear(struct o_100aa8b0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcFriendSttsFlgMsgClear(a0) ((uint32_t)(uintptr_t)gcFriendSttsFlgMsgClear((struct o_100aa8b0_0 *)(uintptr_t)(a0)))
#endif
