/* TexMgr_GetField8_wrapper_b_1003ac40 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TexMgr_GetField8_wrapper_b(struct o_1003ac40_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexMgr_GetField8_wrapper_b(a0, a1, a2) TexMgr_GetField8_wrapper_b((struct o_1003ac40_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
