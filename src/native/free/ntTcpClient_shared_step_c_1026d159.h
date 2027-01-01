/* ntTcpClient_shared_step_c_1026d159 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t ntTcpClient_shared_step_c(struct o_1026d159_0 *arg1, struct o_10010020_4 *arg2);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpClient_shared_step_c(a0, a1) ntTcpClient_shared_step_c((struct o_1026d159_0 *)(uintptr_t)(a0), (struct o_10010020_4 *)(uintptr_t)(a1))
#endif
