/* ntTcpDLLRequestShutDown_step_nt_queue_push_1026cfc0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ntTcpDLLRequestShutDown_step_nt_queue_push(struct o_1026cfc0_0 *self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ntTcpDLLRequestShutDown_step_nt_queue_push(a0, a1, a2) (XI_SP(a1) ntTcpDLLRequestShutDown_step_nt_queue_push((struct o_1026cfc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
#endif
