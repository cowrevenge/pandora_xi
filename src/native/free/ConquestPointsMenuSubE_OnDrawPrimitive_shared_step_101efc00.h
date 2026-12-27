/* ConquestPointsMenuSubE_OnDrawPrimitive_shared_step_101efc00 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void ConquestPointsMenuSubE_OnDrawPrimitive_shared_step(struct o_101efc00_0 *self, uint16_t *arg2, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define ConquestPointsMenuSubE_OnDrawPrimitive_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ConquestPointsMenuSubE_OnDrawPrimitive_shared_step((struct o_101efc00_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
#endif
