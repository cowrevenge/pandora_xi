/* YmSchedulerTask_interpret_actor_opcode_shared_step_10068340 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YmSchedulerTask_interpret_actor_opcode_shared_step(struct o_10062900_1 *param_1, uintptr_t param_2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmSchedulerTask_interpret_actor_opcode_shared_step(a0, a1) YmSchedulerTask_interpret_actor_opcode_shared_step((struct o_10062900_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
