/* XiDateTime_XiDateTime_split_real_time_1018beb0 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t XiDateTime_XiDateTime_split_real_time(struct o_10037b30_v12 *self, uintptr_t arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define XiDateTime_XiDateTime_split_real_time(a0, a1, a2, a3) ((uint32_t)(uintptr_t)XiDateTime_XiDateTime_split_real_time((struct o_10037b30_v12 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
#endif
