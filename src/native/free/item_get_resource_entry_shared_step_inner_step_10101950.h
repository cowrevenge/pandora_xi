/* item_get_resource_entry_shared_step_inner_step_10101950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_get_resource_entry_shared_step_inner_step(uint32_t arg4, uintptr_t arg5, uint32_t arg6, uint32_t arg7, struct o_100ff920_3 *arg1, struct o_10101950_5 *arg2, uintptr_t arg3, uintptr_t in_ebx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_get_resource_entry_shared_step_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) item_get_resource_entry_shared_step_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (struct o_100ff920_3 *)(uintptr_t)(a4), (struct o_10101950_5 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7))
#endif
