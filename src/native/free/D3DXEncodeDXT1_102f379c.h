/* D3DXEncodeDXT1_102f379c - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t D3DXEncodeDXT1(struct o_10003710_t3 *arg0, uint32_t pre_eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define D3DXEncodeDXT1(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) D3DXEncodeDXT1((struct o_10003710_t3 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
