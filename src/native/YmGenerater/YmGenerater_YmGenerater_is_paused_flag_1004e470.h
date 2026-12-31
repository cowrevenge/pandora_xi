/* YmGenerater_YmGenerater_is_paused_flag_1004e470 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YmGenerater_YmGenerater_is_paused_flag(struct o_10044ae0_v152 *self, uint32_t ecx, uint32_t edx, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_YmGenerater_is_paused_flag(a0, a1, a2, a3) YmGenerater_YmGenerater_is_paused_flag((struct o_10044ae0_v152 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
#endif
