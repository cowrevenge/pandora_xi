/* friend_do_ClearBit0Slot_inner_step_100e6760 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t friend_do_ClearBit0Slot_inner_step(uint32_t arg1, struct o_10001520_v178 *arg2, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define friend_do_ClearBit0Slot_inner_step(a0, a1, a2) friend_do_ClearBit0Slot_inner_step((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2))
#endif
