/* CMediaEvent_GetTypeInfoCount_10266ef0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaEvent_GetTypeInfoCount(uint32_t arg0, struct o_10001e70_v183 *arg1, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaEvent_GetTypeInfoCount(a0, a1, a2, a3, a4, a5, a6, a7, a8) CMediaEvent_GetTypeInfoCount((a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2), (a3), (a4), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
