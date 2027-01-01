/* CTkMouse_ResetMouseMoveCenter_101262a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t CTkMouse_ResetMouseMoveCenter(struct o_101262a0_0 *self);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CTkMouse_ResetMouseMoveCenter(a0) CTkMouse_ResetMouseMoveCenter((struct o_101262a0_0 *)(uintptr_t)(a0))
#endif
