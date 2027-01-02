/* VBPool_Insert_1006b120 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uint32_t VBPool_Insert(uintptr_t self, struct x_XiDateTime *arg1, uint32_t in_df);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define VBPool_Insert(a0, a1, a2, a3) (XI_SP(a3) VBPool_Insert((uintptr_t)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (a2)))
#endif
