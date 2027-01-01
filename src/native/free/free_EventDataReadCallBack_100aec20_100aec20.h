/* free_EventDataReadCallBack_100aec20_100aec20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void free_EventDataReadCallBack_100aec20(void *self, struct o_10004eb0_0 *arg1, uint32_t arg2, uint8_t *arg3, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define free_EventDataReadCallBack_100aec20(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) free_EventDataReadCallBack_100aec20((void *)(uintptr_t)(a0), (struct o_10004eb0_0 *)(uintptr_t)(a1), (a2), (uint8_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
#endif
