/* net_md5_of_two_buffers_100dd800 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t net_md5_of_two_buffers(uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, struct o_1000f790_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define net_md5_of_two_buffers(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a6) net_md5_of_two_buffers((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1000f790_1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
