/* ntTcpClient_shared_step_1026d2bd - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t ntTcpClient_shared_step(struct o_1026d2bd_0 *arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpClient_shared_step(a0) ((uint32_t)(uintptr_t)ntTcpClient_shared_step((struct o_1026d2bd_0 *)(uintptr_t)(a0)))
#endif
