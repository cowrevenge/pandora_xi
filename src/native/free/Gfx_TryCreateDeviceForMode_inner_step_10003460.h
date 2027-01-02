/* Gfx_TryCreateDeviceForMode_inner_step_10003460 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t Gfx_TryCreateDeviceForMode_inner_step(struct o_10003460_0 *self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t *out_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define Gfx_TryCreateDeviceForMode_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a4) Gfx_TryCreateDeviceForMode_inner_step((struct o_10003460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
