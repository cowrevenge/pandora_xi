/* ntTcpClient_compute_helper_1026d2eb - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpClient_compute_helper(struct o_1026d2eb_0 *param_1, struct o_1026d2eb_0 **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpClient_compute_helper(a0, a1) ntTcpClient_compute_helper((struct o_1026d2eb_0 *)(uintptr_t)(a0), (struct o_1026d2eb_0 **)(uintptr_t)(a1))
#endif
