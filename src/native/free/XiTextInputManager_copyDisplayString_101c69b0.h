/* XiTextInputManager_copyDisplayString_101c69b0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiTextInputManager_copyDisplayString(struct o_101c69b0_0 *self, uint32_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputManager_copyDisplayString(a0, a1) ((uint32_t)(uintptr_t)XiTextInputManager_copyDisplayString((struct o_101c69b0_0 *)(uintptr_t)(a0), (a1)))
#endif
