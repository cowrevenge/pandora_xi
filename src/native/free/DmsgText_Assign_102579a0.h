/* DmsgText_Assign_102579a0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t DmsgText_Assign(struct o_102579a0_0 *self, struct o_10153ef0_v30 *arg1, uintptr_t arg2, uintptr_t in_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define DmsgText_Assign(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_Assign((struct o_102579a0_0 *)(uintptr_t)(a0), (struct o_10153ef0_v30 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
#endif
