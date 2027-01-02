/* project_world_to_screen_wrapper_100277c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t project_world_to_screen_wrapper(struct o_10020ba0_v534 *arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define project_world_to_screen_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) project_world_to_screen_wrapper((struct o_10020ba0_v534 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
