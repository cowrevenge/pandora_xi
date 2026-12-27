/* PostCapture_Init_10038a20 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void PostCapture_Init(struct o_10038a20_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define PostCapture_Init(a0) PostCapture_Init((struct o_10038a20_0 *)(uintptr_t)(a0))
#endif
