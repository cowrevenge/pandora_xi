/* item_container_is_accessible_wrapper_101cbb50 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t item_container_is_accessible_wrapper(uint32_t arg1, struct o_10002760_0 *arg2, struct o_10001e70_v187 *arg3, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_container_is_accessible_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) item_container_is_accessible_wrapper((a0), (struct o_10002760_0 *)(uintptr_t)(a1), (struct o_10001e70_v187 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
#endif
