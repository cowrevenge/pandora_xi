/* CTkDrawCtrlFrame_Active_10119390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkDrawCtrlFrame_Active(struct o_1002a3b0_v535 *param_1, uint32_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawCtrlFrame_Active(a0, a1) CTkDrawCtrlFrame_Active((struct o_1002a3b0_v535 *)(uintptr_t)(a0), (a1))
#endif
