/* item_container_is_accessible_wrapper_shared_step_101cbac0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t item_container_is_accessible_wrapper_shared_step(void *self, uintptr_t arg1, struct o_10002760_0 *arg2, struct o_100013c0_t3 *arg3, uint32_t in_df, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_container_is_accessible_wrapper_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a6) item_container_is_accessible_wrapper_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10002760_0 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5))))
#endif
