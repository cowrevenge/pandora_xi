/* D3DXEncodeDXT1_102f379c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DXEncodeDXT1_102f379c(uint32_t in_edx, struct o_10003710_t3 *arg_0x4, uint32_t arg_0x8, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXEncodeDXT1_102f379c(a0, a1, a2, a3, a4, a5) (XI_SP(a3) D3DXEncodeDXT1_102f379c((a0), (struct o_10003710_t3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
