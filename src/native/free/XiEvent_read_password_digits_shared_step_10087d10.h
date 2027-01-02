/* XiEvent_read_password_digits_shared_step_10087d10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiEvent_read_password_digits_shared_step(struct x_XiDateTime *arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_read_password_digits_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiEvent_read_password_digits_shared_step((struct x_XiDateTime *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
#endif
