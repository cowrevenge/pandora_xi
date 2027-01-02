/* CMoDX_do_CreateElemMcb_10074ed0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t CMoDX_do_CreateElemMcb(struct o_10074db0_0 *self, struct o_10074ed0_1 *arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define CMoDX_do_CreateElemMcb(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CMoDX_do_CreateElemMcb((struct o_10074db0_0 *)(uintptr_t)(a0), (struct o_10074ed0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
#endif
