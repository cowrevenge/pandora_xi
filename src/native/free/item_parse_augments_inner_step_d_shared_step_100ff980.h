/* item_parse_augments_inner_step_d_shared_step_100ff980 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void item_parse_augments_inner_step_d_shared_step(struct o_100ff920_3 *arg1, uint32_t *arg2, uintptr_t *arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define item_parse_augments_inner_step_d_shared_step(a0, a1, a2) item_parse_augments_inner_step_d_shared_step((struct o_100ff920_3 *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
#endif
