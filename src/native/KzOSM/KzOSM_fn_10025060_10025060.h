/* KzOSM_fn_10025060_10025060 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzOSM_fn_10025060(struct o_10025030_0 *self, struct o_10025060_1 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_fn_10025060(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KzOSM_fn_10025060((struct o_10025030_0 *)(uintptr_t)(a0), (struct o_10025060_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5)))
#endif
