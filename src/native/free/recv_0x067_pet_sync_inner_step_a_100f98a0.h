/* recv_0x067_pet_sync_inner_step_a_100f98a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x067_pet_sync_inner_step_a(struct o_100f9880_v2 *target, uintptr_t value);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x067_pet_sync_inner_step_a(a0, a1) recv_0x067_pet_sync_inner_step_a((struct o_100f9880_v2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
#endif
