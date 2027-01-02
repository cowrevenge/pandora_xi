/* forward_to_MotionQueList_ProcessAll_stub_1002a130 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void forward_to_MotionQueList_ProcessAll_stub(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_1001a3e0_1 *arg_0x4);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define forward_to_MotionQueList_ProcessAll_stub(a0, a1, a2, a3, a4) (XI_SP(a1) forward_to_MotionQueList_ProcessAll_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (struct o_1001a3e0_1 *)(uintptr_t)(a4)))
#endif
