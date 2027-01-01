/* send_do_DebugReqCharSend_a_100fbb80 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t send_do_DebugReqCharSend_a(struct o_100fbb80_0 *arg1, struct o_10099ae0_v284 *arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define send_do_DebugReqCharSend_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) send_do_DebugReqCharSend_a((struct o_100fbb80_0 *)(uintptr_t)(a0), (struct o_10099ae0_v284 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
#endif
