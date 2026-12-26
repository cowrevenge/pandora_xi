/* perror_fragment_wrapper_b_shared_step_1026db61 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t perror_fragment_wrapper_b_shared_step(struct o_1026db61_0 *arg1, uint32_t arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define perror_fragment_wrapper_b_shared_step(a0, a1) perror_fragment_wrapper_b_shared_step((struct o_1026db61_0 *)(uintptr_t)(a0), (a1))
#endif
