/* YkWndTrack_MakeList_inner_step_101fb390 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t YkWndTrack_MakeList_inner_step(struct o_101fb390_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_esi);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndTrack_MakeList_inner_step(a0, a1, a2, a3, a4) YkWndTrack_MakeList_inner_step((struct o_101fb390_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4))
#endif
