/* Font_QueueText_100384b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Font_QueueText(uint32_t arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Font_QueueText(a0, a1, a2, a3, a4) Font_QueueText((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4))
#endif
