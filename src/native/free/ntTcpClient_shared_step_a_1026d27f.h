/* ntTcpClient_shared_step_a_1026d27f - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTcpClient_shared_step_a(struct o_1026d27f_0 *arg1, struct o_1026d27f_1 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpClient_shared_step_a(a0, a1) ntTcpClient_shared_step_a((struct o_1026d27f_0 *)(uintptr_t)(a0), (struct o_1026d27f_1 *)(uintptr_t)(a1))
#endif
