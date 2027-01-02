/* CD3DXFont_GetDevice_102e780c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CD3DXFont_GetDevice(uint32_t pnx_entry, struct o_102e780c_1 *arg1, struct o_10005a40_v6732 *arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CD3DXFont_GetDevice(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) CD3DXFont_GetDevice(((a0) == 0x102e7814u ? 1u : (a0) == 0x102e781bu ? 2u : (a0) == 0x102e782fu ? 3u : 0u), (struct o_102e780c_1 *)(uintptr_t)(a1), (struct o_10005a40_v6732 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
#endif
