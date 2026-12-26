/* YkWndTrackMenu_return_constant_101fe4b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndTrackMenu_return_constant(struct o_1038509c **out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrackMenu_return_constant(a0) YkWndTrackMenu_return_constant((struct o_1038509c **)(uintptr_t)(a0))
#endif
