/* SqMem_global_state_small_10275c60 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void SqMem_global_state_small(struct o_100013c0_t3 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SqMem_global_state_small(a0) SqMem_global_state_small((struct o_100013c0_t3 *)(uintptr_t)(a0))
#endif
