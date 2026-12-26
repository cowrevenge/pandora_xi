/* YkWndTrack_SetRange_101fb3d0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
void YkWndTrack_SetRange(struct o_101fb3d0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrack_SetRange(a0, a1, a2, a3) YkWndTrack_SetRange((struct o_101fb3d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
#endif
