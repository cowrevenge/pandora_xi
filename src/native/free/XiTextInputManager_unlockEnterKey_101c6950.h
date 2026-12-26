/* XiTextInputManager_unlockEnterKey_101c6950 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void XiTextInputManager_unlockEnterKey(struct o_101c6950_0 *param_1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputManager_unlockEnterKey(a0) XiTextInputManager_unlockEnterKey((struct o_101c6950_0 *)(uintptr_t)(a0))
#endif
