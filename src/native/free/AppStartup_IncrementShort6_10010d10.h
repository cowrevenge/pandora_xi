/* AppStartup_IncrementShort6_10010d10 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void AppStartup_IncrementShort6(struct o_10010d10_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define AppStartup_IncrementShort6(a0) AppStartup_IncrementShort6((struct o_10010d10_0 *)(uintptr_t)(a0))
#endif
