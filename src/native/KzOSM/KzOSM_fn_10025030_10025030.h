/* KzOSM_fn_10025030_10025030 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t KzOSM_fn_10025030(struct o_10025030_0 *self, uint32_t arg4, struct o_100224d0_16 *arg1, struct o_10025030_3 *arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzOSM_fn_10025030(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) KzOSM_fn_10025030((struct o_10025030_0 *)(uintptr_t)(a0), (a1), (struct o_100224d0_16 *)(uintptr_t)(a2), (struct o_10025030_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
#endif
