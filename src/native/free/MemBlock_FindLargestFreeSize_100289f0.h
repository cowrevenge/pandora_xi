/* MemBlock_FindLargestFreeSize_100289f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t MemBlock_FindLargestFreeSize(struct o_100289f0_0 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define MemBlock_FindLargestFreeSize(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)MemBlock_FindLargestFreeSize((struct o_100289f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
