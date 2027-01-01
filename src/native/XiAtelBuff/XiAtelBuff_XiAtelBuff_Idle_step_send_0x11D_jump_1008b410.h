/* XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump_1008b410 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump(uintptr_t self, uintptr_t *out_ecx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump(a0, a1, a2) XiAtelBuff_XiAtelBuff_Idle_step_send_0x11D_jump((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))
#endif
