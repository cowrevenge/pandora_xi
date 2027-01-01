/* FFWCaSetQueryLevel_wrapper_inner_step_101078a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t FFWCaSetQueryLevel_wrapper_inner_step(struct o_10107720_0 *arg1, uint32_t arg2, uintptr_t in_eax, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FFWCaSetQueryLevel_wrapper_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FFWCaSetQueryLevel_wrapper_inner_step((struct o_10107720_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3)))
#endif
