/* CTkDrawCtrlFrame_OnAnimFrame_101193a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CTkDrawCtrlFrame_OnAnimFrame(struct o_10062900_v386 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkDrawCtrlFrame_OnAnimFrame(a0) CTkDrawCtrlFrame_OnAnimFrame((struct o_10062900_v386 *)(uintptr_t)(a0))
#endif
