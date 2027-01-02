/* CheckUse_i_inner_step_10102050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CheckUse_i_inner_step(uintptr_t self, uint16_t *arg7, uint32_t arg9, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t arg_0x4, uint32_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uintptr_t arg_0x20, uintptr_t arg_0x28);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CheckUse_i_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) CheckUse_i_inner_step((uintptr_t)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13))
#endif
