/* chnBlendBuild_forward_helper_1028d9a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t chnBlendBuild_forward_helper(void *self, uintptr_t in_edx, uintptr_t arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define chnBlendBuild_forward_helper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) chnBlendBuild_forward_helper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))))
#endif
