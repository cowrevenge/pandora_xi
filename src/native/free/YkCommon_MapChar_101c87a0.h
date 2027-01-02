/* YkCommon_MapChar_101c87a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YkCommon_MapChar(struct o_101c87a0_0 *arg1, uint8_t *arg3, uintptr_t in_eax, uintptr_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkCommon_MapChar(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkCommon_MapChar((struct o_101c87a0_0 *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4)))
#endif
