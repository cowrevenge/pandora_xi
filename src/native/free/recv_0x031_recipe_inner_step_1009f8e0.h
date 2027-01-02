/* recv_0x031_recipe_inner_step_1009f8e0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void recv_0x031_recipe_inner_step(uintptr_t arg1, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define recv_0x031_recipe_inner_step(a0, a1) recv_0x031_recipe_inner_step((uintptr_t)(uintptr_t)(a0), (a1))
#endif
