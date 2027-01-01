/* YkWndBazarMessage_MessEditCallBack_101dd080 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkWndBazarMessage_MessEditCallBack(uint32_t pnx_entry, uint32_t arg1, struct o_100013c0_v172 **arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndBazarMessage_MessEditCallBack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkWndBazarMessage_MessEditCallBack(((a0) == 0x101dd088u ? 1u : (a0) == 0x101dd08au ? 2u : (a0) == 0x101dd08fu ? 3u : (a0) == 0x101dd09du ? 4u : (a0) == 0x101dd0aau ? 5u : 0u), (a1), (struct o_100013c0_v172 **)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
#endif
