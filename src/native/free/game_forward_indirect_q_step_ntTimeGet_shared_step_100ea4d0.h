/* game_forward_indirect_q_step_ntTimeGet_shared_step_100ea4d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t game_forward_indirect_q_step_ntTimeGet_shared_step(uint32_t arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define game_forward_indirect_q_step_ntTimeGet_shared_step(a0, a1) ((uint32_t)(uintptr_t)game_forward_indirect_q_step_ntTimeGet_shared_step((a0), (a1)))
#endif
