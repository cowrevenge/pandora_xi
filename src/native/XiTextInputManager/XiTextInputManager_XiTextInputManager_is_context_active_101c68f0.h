/* XiTextInputManager_XiTextInputManager_is_context_active_101c68f0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiTextInputManager_XiTextInputManager_is_context_active(struct o_101c68f0_0 *self, uint32_t arg1);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiTextInputManager_XiTextInputManager_is_context_active(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) XiTextInputManager_XiTextInputManager_is_context_active((struct o_101c68f0_0 *)(uintptr_t)(a0), (a1))))
#endif
