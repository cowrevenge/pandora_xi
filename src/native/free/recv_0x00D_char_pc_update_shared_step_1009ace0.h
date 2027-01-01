/* recv_0x00D_char_pc_update_shared_step_1009ace0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x00D_char_pc_update_shared_step(struct o_1009ace0_0 *self, uint32_t arg1, uintptr_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x00D_char_pc_update_shared_step(a0, a1, a2) recv_0x00D_char_pc_update_shared_step((struct o_1009ace0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
#endif
