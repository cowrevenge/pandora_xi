/* KzFQuat_KzFQuat_copy_chained_10032e30 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzFQuat_KzFQuat_copy_chained(struct o_10019ee0_v373 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzFQuat_KzFQuat_copy_chained(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) KzFQuat_KzFQuat_copy_chained((struct o_10019ee0_v373 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
#endif
