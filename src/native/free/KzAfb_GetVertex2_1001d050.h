/* KzAfb_GetVertex2_1001d050 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KzAfb_GetVertex2(struct o_1001d050_0 *self, struct o_1001d000_1 *arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KzAfb_GetVertex2(a0, a1, a2, a3, a4, a5, a6) KzAfb_GetVertex2((struct o_1001d050_0 *)(uintptr_t)(a0), (struct o_1001d000_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6))
#endif
