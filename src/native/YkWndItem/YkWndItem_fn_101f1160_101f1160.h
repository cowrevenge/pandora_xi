/* YkWndItem_fn_101f1160_101f1160 - true 64-bit, written by tools/pnx_type64.py - do not hand edit */
#pragma once
#include "xi_native.h"
#include "objects64.h"
struct o_1002c800_v1 *YkWndItem_fn_101f1160(struct o_101f1160_0 *self, uintptr_t arg1, uintptr_t in_eax);
#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge's shim */
#define YkWndItem_fn_101f1160(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndItem_fn_101f1160((struct o_101f1160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
#endif
