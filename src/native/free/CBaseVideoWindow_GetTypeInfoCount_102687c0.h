/* CBaseVideoWindow_GetTypeInfoCount_102687c0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CBaseVideoWindow_GetTypeInfoCount(uint32_t arg0, struct o_10001520_v178 *arg1, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CBaseVideoWindow_GetTypeInfoCount(a0, a1, a2, a3, a4, a5, a6) CBaseVideoWindow_GetTypeInfoCount((a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6))
#endif
