/* TexMgr_GetField8_wrapper_a_1003aac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t TexMgr_GetField8_wrapper_a(void *self, uint32_t in_edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TexMgr_GetField8_wrapper_a(a0, a1, a2) ((uint32_t)(uintptr_t)TexMgr_GetField8_wrapper_a((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2)))
#endif
