/* CMediaControl_GetTypeInfoCount_10266d90 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CMediaControl_GetTypeInfoCount(uint32_t arg1, struct o_10001e70_v187 *arg2, uint32_t eax, uint32_t edx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMediaControl_GetTypeInfoCount(a0, a1, a2, a3, a4) CMediaControl_GetTypeInfoCount((a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
#endif
