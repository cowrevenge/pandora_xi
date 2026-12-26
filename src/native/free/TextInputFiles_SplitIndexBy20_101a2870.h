/* TextInputFiles_SplitIndexBy20_101a2870 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TextInputFiles_SplitIndexBy20(struct o_101a23d0_3 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TextInputFiles_SplitIndexBy20(a0) TextInputFiles_SplitIndexBy20((struct o_101a23d0_3 *)(uintptr_t)(a0))
#endif
