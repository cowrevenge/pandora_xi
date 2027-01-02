/* SceneRecord_do_IsConnected_10273c00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t SceneRecord_do_IsConnected(struct o_10273c00_0 *param_1, uintptr_t param_2, uint32_t in_eax, uint32_t in_ecx, uintptr_t in_edx, uint32_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define SceneRecord_do_IsConnected(a0, a1, a2, a3, a4, a5) SceneRecord_do_IsConnected((struct o_10273c00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5))
#endif
