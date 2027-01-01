/* KaListBox_GetXY_10221be0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t KaListBox_GetXY(struct o_1021f360_v22 *self, struct o_10004ed0_0 *arg1, struct o_10004ed0_0 *arg2, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define KaListBox_GetXY(a0, a1, a2, a3, a4) (XI_SP(a3) KaListBox_GetXY((struct o_1021f360_v22 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
#endif
