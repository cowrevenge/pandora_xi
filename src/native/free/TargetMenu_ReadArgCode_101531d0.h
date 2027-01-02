/* TargetMenu_ReadArgCode_101531d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t TargetMenu_ReadArgCode(uintptr_t *arg1, struct o_101531d0_1 *arg2, struct o_101531d0_2 *arg3, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_ReadArgCode(a0, a1, a2, a3, a4, a5) TargetMenu_ReadArgCode((uintptr_t *)(uintptr_t)(a0), (struct o_101531d0_1 *)(uintptr_t)(a1), (struct o_101531d0_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
#endif
