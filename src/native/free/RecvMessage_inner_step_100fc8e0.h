/* RecvMessage_inner_step_100fc8e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t RecvMessage_inner_step(uintptr_t self, struct o_100384b0_1 *arg1, struct x_menu_conf1 *arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define RecvMessage_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)RecvMessage_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_100384b0_1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3)))
#endif
