/* TargetMenu_InitStringPair_10156660 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void TargetMenu_InitStringPair(struct o_10156660_0 *self, uintptr_t arg1, struct o_101540a0_v270 *arg2, struct o_10078260_15 *arg3, uint32_t in_df, uintptr_t *out_ecx, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define TargetMenu_InitStringPair(a0, a1, a2, a3, a4, a5, a6, a7) TargetMenu_InitStringPair((struct o_10156660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101540a0_v270 *)(uintptr_t)(a2), (struct o_10078260_15 *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
