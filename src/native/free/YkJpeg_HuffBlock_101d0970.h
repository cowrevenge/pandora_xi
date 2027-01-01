/* YkJpeg_HuffBlock_101d0970 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkJpeg_HuffBlock(struct o_10040220_v620 *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkJpeg_HuffBlock(a0, a1, a2, a3, a4, a5, a6, a7) YkJpeg_HuffBlock((struct o_10040220_v620 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
