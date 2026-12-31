/* friend_switch_routine_100e7010 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t friend_switch_routine(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define friend_switch_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) friend_switch_routine((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4))))
#endif
