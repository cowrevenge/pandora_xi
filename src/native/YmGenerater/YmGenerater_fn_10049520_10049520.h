/* YmGenerater_fn_10049520_10049520 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
uintptr_t YmGenerater_fn_10049520(struct o_100493c0_0 *self, uintptr_t in_edx, struct o_1000d950_0 *arg_0x4, uintptr_t *out_edx);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YmGenerater_fn_10049520(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmGenerater_fn_10049520((struct o_100493c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1000d950_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
#endif
