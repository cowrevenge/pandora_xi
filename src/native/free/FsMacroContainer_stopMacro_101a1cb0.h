/* FsMacroContainer_stopMacro_101a1cb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void FsMacroContainer_stopMacro(struct o_10077a00_self *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define FsMacroContainer_stopMacro(a0) FsMacroContainer_stopMacro((struct o_10077a00_self *)(uintptr_t)(a0))
#endif
