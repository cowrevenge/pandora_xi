/* CTkDrawCtrlFrame_Active_10119390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDrawCtrlFrame_Active(struct o_1004e3a0_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawCtrlFrame_Active(a0) CTkDrawCtrlFrame_Active((struct o_1004e3a0_0 *)(uintptr_t)(a0))
#endif
