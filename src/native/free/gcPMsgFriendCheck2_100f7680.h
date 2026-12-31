/* gcPMsgFriendCheck2_100f7680 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t gcPMsgFriendCheck2(struct o_100f7680_0 *global, uint32_t a1, uint32_t a2, uintptr_t a3, uint32_t a4, uint32_t a5);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPMsgFriendCheck2(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) gcPMsgFriendCheck2((struct o_100f7680_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5))))
#endif
