/* XiEvent_StepTimedMessage_shared_step_10087df0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiEvent_StepTimedMessage_shared_step(struct o_10087df0_0 *self, struct x_menu_conf1 *arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiEvent_StepTimedMessage_shared_step(a0, a1, a2) ((uint32_t)(uintptr_t)XiEvent_StepTimedMessage_shared_step((struct o_10087df0_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
