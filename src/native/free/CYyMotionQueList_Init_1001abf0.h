/* CYyMotionQueList_Init_1001abf0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void CYyMotionQueList_Init(struct o_10018e50_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CYyMotionQueList_Init(a0) CYyMotionQueList_Init((struct o_10018e50_0 *)(uintptr_t)(a0))
#endif
