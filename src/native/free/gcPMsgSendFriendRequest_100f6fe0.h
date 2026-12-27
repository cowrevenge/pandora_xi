/* gcPMsgSendFriendRequest_100f6fe0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void gcPMsgSendFriendRequest(uint32_t param_1, void *param_2, uint32_t param_3, uint32_t param_4, uintptr_t param_5, uintptr_t param_6, uint32_t param_7, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define gcPMsgSendFriendRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) gcPMsgSendFriendRequest((a0), (void *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
#endif
